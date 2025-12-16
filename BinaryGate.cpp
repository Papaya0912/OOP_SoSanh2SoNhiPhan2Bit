#include "BinaryGate.h"

BinaryGate::BinaryGate() : pinA(false), pinB(false), pinATaken(false), pinBTaken(false) {}

bool BinaryGate::getPinA() { return pinA; }
bool BinaryGate::getPinB() { return pinB; }

void BinaryGate::setNextPin(bool source) {
    if (!pinATaken) { pinA = source; pinATaken = true; }
    else if (!pinBTaken) { pinB = source; pinBTaken = true; }
}
