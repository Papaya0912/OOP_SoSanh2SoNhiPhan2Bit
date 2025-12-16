#ifndef LOGICGATE_H_
#define LOGICGATE_H_

class LogicGate {
public:
    LogicGate();
    virtual ~LogicGate() = default;
    bool getOutput();
    virtual bool performGateLogic() = 0;
    virtual void setNextPin(bool source) = 0;
private:
    bool output;
};

#endif /* LOGICGATE_H_ */
