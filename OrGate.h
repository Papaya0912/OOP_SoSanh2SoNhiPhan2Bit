#ifndef ORGATE_H_
#define ORGATE_H_

#include "BinaryGate.h"

class OrGate : public BinaryGate {
public:
    OrGate();
    bool performGateLogic() override;
};

#endif /* ORGATE_H_ */
