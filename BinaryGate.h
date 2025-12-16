#ifndef BINARYGATE_H_
#define BINARYGATE_H_

#include "LogicGate.h"

class BinaryGate : public LogicGate {
public:
    BinaryGate();
    bool getPinA();
    bool getPinB();
    void setNextPin(bool source) override;
private:
    bool pinA, pinB;
    bool pinATaken, pinBTaken;
};

#endif /* BINARYGATE_H_ */
