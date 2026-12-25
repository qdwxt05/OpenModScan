#include <QEvent>
#include "pointtypecombobox.h"


///
/// \brief PointTypeComboBox::PointTypeComboBox
/// \param parent
///
PointTypeComboBox::PointTypeComboBox(QWidget *parent)
    :QComboBox(parent)
{
    addItem(tr("01: COIL STATUS"), QModbusDataUnit::Coils);
    addItem(tr("02: INPUT STATUS"), QModbusDataUnit::DiscreteInputs);
    addItem(tr("03: HOLDING REGISTER"), QModbusDataUnit::HoldingRegisters);
    addItem(tr("04: INPUT REGISTER"), QModbusDataUnit::InputRegisters);

    connect(this, static_cast<void (QComboBox::*)(int)>(&QComboBox::currentIndexChanged), this, &PointTypeComboBox::on_currentIndexChanged);
}

///
/// \brief PointTypeComboBox::changeEvent
/// \param event
///
void PointTypeComboBox::changeEvent(QEvent* event)
{
    if (event->type() == QEvent::LanguageChange)
    {
        setItemText(0, tr("01: COIL STATUS"));
        setItemText(1, tr("02: INPUT STATUS"));
        setItemText(2, tr("03: HOLDING REGISTER"));
        setItemText(3, tr("04: INPUT REGISTER"));
    }

    QComboBox::changeEvent(event);
}

///
/// \brief PointTypeComboBox::currentPointType
/// \return
///
QModbusDataUnit::RegisterType PointTypeComboBox::currentPointType() const
{
    return currentData().value<QModbusDataUnit::RegisterType>();
}

///
/// \brief PointTypeComboBox::setCurrentPointType
/// \param pointType
///
void PointTypeComboBox::setCurrentPointType(QModbusDataUnit::RegisterType pointType)
{
    const auto idx = findData(pointType);
    setCurrentIndex(idx);
}

///
/// \brief PointTypeComboBox::on_currentIndexChanged
/// \param index
///
void PointTypeComboBox::on_currentIndexChanged(int index)
{
    emit pointTypeChanged(itemData(index).value<QModbusDataUnit::RegisterType>());
}
