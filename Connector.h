#ifndef CONNECTOR_H_
#define CONNECTOR_H_

#include "LogicGate.h"

class Connector {
public:
    Connector(LogicGate* formGate, LogicGate* toGate);
private:
    LogicGate* formgate;
    LogicGate* togate;
};

#endif /* CONNECTOR_H_ */
