#include "Connector.h"

Connector::Connector(LogicGate* formgate, LogicGate* togate) {
    this->formgate = formgate;
    this->togate = togate;
    togate->setNextPin(formgate->getOutput());
}
