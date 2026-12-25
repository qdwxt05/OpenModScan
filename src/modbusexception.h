#ifndef MODBUSEXCEPTION_H
#define MODBUSEXCEPTION_H

#include <QCoreApplication>
#include <QModbusPdu>

///
/// \brief The ModbusException class
///
class ModbusException
{
public:
    explicit ModbusException(QModbusPdu::ExceptionCode code)
        :_code(code)
    {
    }

    operator int() const
    {
        return _code;
    }

    operator QString() const
    {
        QString desc;
        switch (_code)
        {
            case QModbusPdu::IllegalFunction:
                desc = QCoreApplication::translate("ModbusException", "ILLEGAL FUNCTION");
            break;
            case QModbusPdu::IllegalDataAddress:
                desc = QCoreApplication::translate("ModbusException", "ILLEGAL DATA ADDRESS");
            break;
            case QModbusPdu::IllegalDataValue:
                desc = QCoreApplication::translate("ModbusException", "ILLEGAL DATA VALUE");
            break;
            case QModbusPdu::ServerDeviceFailure:
                desc = QCoreApplication::translate("ModbusException", "SERVER DEVICE FAILURE");
            break;
            case QModbusPdu::Acknowledge:
                desc = QCoreApplication::translate("ModbusException", "ACKNOWLEDGE");
            break;
            case QModbusPdu::ServerDeviceBusy:
                desc = QCoreApplication::translate("ModbusException", "SERVER DEVICE BUSY");
            break;
            case QModbusPdu::NegativeAcknowledge:
                desc = QCoreApplication::translate("ModbusException", "NEGATIVE ACKNOWLEDGEMENT");
            break;
            case QModbusPdu::MemoryParityError:
                desc = QCoreApplication::translate("ModbusException", "MEMORY PARITY ERROR");
            break;
            case QModbusPdu::GatewayPathUnavailable:
                desc = QCoreApplication::translate("ModbusException", "GATEWAY PATH UNAVAILABLE");
            break;
            case QModbusPdu::GatewayTargetDeviceFailedToRespond:
                desc = QCoreApplication::translate("ModbusException", "GATEWAY TARGET DEVICE FAILED TO RESPOND");
            break;
            case QModbusPdu::ExtendedException:
                desc = QCoreApplication::translate("ModbusException", "EXTENDED EXCEPTION");
            break;
        }
        return desc;
    }

private:
    QModbusPdu::ExceptionCode _code;
};

#endif // MODBUSEXCEPTION_H
