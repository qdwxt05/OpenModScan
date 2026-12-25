#ifndef MODBUSFUNCTION_H
#define MODBUSFUNCTION_H

#include <QCoreApplication>
#include <QModbusPdu>

///
/// \brief The ModbusFunction class
///
class ModbusFunction
{
public:
    explicit ModbusFunction(QModbusPdu::FunctionCode code)
        :_code(code)
    {
    }

    static QVector<QModbusPdu::FunctionCode> validCodes() {
        static const QVector<QModbusPdu::FunctionCode> codes = {
            QModbusPdu::ReadCoils, QModbusPdu::ReadDiscreteInputs, QModbusPdu::ReadHoldingRegisters, QModbusPdu::ReadInputRegisters,
            QModbusPdu::WriteSingleCoil, QModbusPdu::WriteSingleRegister, QModbusPdu::ReadExceptionStatus, QModbusPdu::Diagnostics,
            QModbusPdu::GetCommEventCounter, QModbusPdu::GetCommEventLog, QModbusPdu::WriteMultipleCoils, QModbusPdu::WriteMultipleRegisters,
            QModbusPdu::ReportServerId, QModbusPdu::ReadFileRecord, QModbusPdu::WriteFileRecord, QModbusPdu::MaskWriteRegister,
            QModbusPdu::ReadWriteMultipleRegisters, QModbusPdu::ReadFifoQueue, QModbusPdu::EncapsulatedInterfaceTransport
        };
        return codes;
    }

    bool isValid() const
    {
        return validCodes().contains(_code);
    }

    bool isException() const
    {
        return _code & QModbusPdu::ExceptionByte;
    }

    operator int() const
    {
        return _code;
    }

    operator QString() const
    {
        QString name;
        switch(_code & ~QModbusPdu::ExceptionByte)
        {
            case QModbusPdu::ReadCoils:
                name = QCoreApplication::translate("ModbusFunction", "READ COILS");
                break;

            case QModbusPdu::ReadDiscreteInputs:
                name = QCoreApplication::translate("ModbusFunction", "READ INPUTS");
                break;

            case QModbusPdu::ReadHoldingRegisters:
                name = QCoreApplication::translate("ModbusFunction", "READ HOLDING REGS");
                break;

            case QModbusPdu::ReadInputRegisters:
                name = QCoreApplication::translate("ModbusFunction", "READ INPUT REGS");
                break;

            case QModbusPdu::WriteSingleCoil:
                name = QCoreApplication::translate("ModbusFunction", "WRITE SINGLE COIL");
                break;

            case QModbusPdu::WriteSingleRegister:
                name = QCoreApplication::translate("ModbusFunction", "WRITE SINGLE REG");
                break;

            case QModbusPdu::ReadExceptionStatus:
                name = QCoreApplication::translate("ModbusFunction", "READ EXCEPTION STAT");
                break;

            case QModbusPdu::Diagnostics:
                name = QCoreApplication::translate("ModbusFunction", "DIAGNOSTICS");
                break;

            case QModbusPdu::GetCommEventCounter:
                name = QCoreApplication::translate("ModbusFunction", "GET COMM EVENT CNT");
                break;

            case QModbusPdu::GetCommEventLog:
                name = QCoreApplication::translate("ModbusFunction", "GET COMM EVENT LOG");
                break;

            case QModbusPdu::WriteMultipleCoils:
                name = QCoreApplication::translate("ModbusFunction", "WRITE MULT COILS");
                break;

            case QModbusPdu::WriteMultipleRegisters:
                name = QCoreApplication::translate("ModbusFunction", "WRITE MULT REGS");
                break;

            case QModbusPdu::ReportServerId:
                name = QCoreApplication::translate("ModbusFunction", "REPORT SLAVE ID");
                break;

            case QModbusPdu::ReadFileRecord:
                name = QCoreApplication::translate("ModbusFunction", "READ FILE RECORD");
                break;

            case QModbusPdu::WriteFileRecord:
                name = QCoreApplication::translate("ModbusFunction", "WRITE FILE RECORD");
                break;

            case QModbusPdu::MaskWriteRegister:
                name = QCoreApplication::translate("ModbusFunction", "MASK WRITE REG");
                break;

            case QModbusPdu::ReadWriteMultipleRegisters:
                name = QCoreApplication::translate("ModbusFunction", "READ WRITE MULT REGS");
                break;

            case QModbusPdu::ReadFifoQueue:
                name = QCoreApplication::translate("ModbusFunction", "READ FIFO QUEUE");
                break;

            case QModbusPdu::EncapsulatedInterfaceTransport:
                name = QCoreApplication::translate("ModbusFunction", "ENC IFACE TRANSPORT");
                break;

            default:
                break;
        }
        return name;
    }

private:
    QModbusPdu::FunctionCode _code;
};

#endif // MODBUSFUNCTION_H
