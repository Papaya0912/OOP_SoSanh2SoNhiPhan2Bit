#include "NotGate.h"

NotGate::NotGate() {}

bool NotGate::performGateLogic() {
    return !getPin();
}
