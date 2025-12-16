#ifndef ANDGATE_H_
#define ANDGATE_H_

#include "BinaryGate.h"

class AndGate : public BinaryGate {
public:
    AndGate();
    bool performGateLogic() override;
};

#endif /* ANDGATE_H_ */
