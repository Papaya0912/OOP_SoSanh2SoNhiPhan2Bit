#include "AndGate.h"

AndGate::AndGate() {}

bool AndGate::performGateLogic() {
    return getPinA() && getPinB();
}
