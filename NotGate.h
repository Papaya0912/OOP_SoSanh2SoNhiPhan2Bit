#ifndef NOTGATE_H_
#define NOTGATE_H_

#include "UnaryGate.h"

class NotGate : public UnaryGate {
public:
    NotGate();
    bool performGateLogic() override;
};

#endif /* NOTGATE_H_ */
