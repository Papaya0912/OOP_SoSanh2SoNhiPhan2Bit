#include "UnaryGate.h"

UnaryGate::UnaryGate() : pin(false), pinTaken(false) {}

bool UnaryGate::getPin() { return pin; }

void UnaryGate::setNextPin(bool source) {
    if (!pinTaken) {
        pin = source;
        pinTaken = true;
    }
}
