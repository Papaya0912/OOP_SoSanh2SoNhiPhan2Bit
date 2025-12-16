#include "XnorGate.h"

XnorGate::XnorGate() {}

bool XnorGate::performGateLogic() {
    return getPinA() == getPinB();
}
