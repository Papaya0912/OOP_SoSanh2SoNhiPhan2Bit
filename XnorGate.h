#ifndef XNORGATE_H_
#define XNORGATE_H_

#include "BinaryGate.h"

class XnorGate : public BinaryGate {
public:
    XnorGate();
    bool performGateLogic() override;
};

#endif /* XNORGATE_H_ */
