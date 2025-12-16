#include "LogicGate.h"
#include <iostream>

//LogicGate
LogicGate::LogicGate() : output(false) {}
bool LogicGate::getOutput() {
    output = performGateLogic();
    return output;
}
