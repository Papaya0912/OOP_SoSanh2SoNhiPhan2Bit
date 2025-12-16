#include "OrGate.h"

OrGate::OrGate() {}

bool OrGate::performGateLogic() {
    return getPinA() || getPinB();
}
