#ifndef UNARYGATE_H_
#define UNARYGATE_H_

#include "LogicGate.h"

class UnaryGate : public LogicGate {
public:
    UnaryGate();
    bool getPin();
    void setNextPin(bool source) override;
private:
    bool pin;
    bool pinTaken;
};

#endif /* UNARYGATE_H_ */
