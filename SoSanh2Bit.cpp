#include "SoSanh2Bit.h"
#include "AndGate.h"
#include "OrGate.h"
#include "NotGate.h"
#include "XnorGate.h"
#include "Connector.h"
#include <iostream>
using namespace std;

//Kiem tra dau vao
bool SoSanh2Bit::kiemtra(int bit) {
    return bit == 0 || bit == 1;
}

SoSanh2Bit::SoSanh2Bit(int a1, int a0, int b1, int b0) {
    if (!kiemtra(a1) || !kiemtra(a0) || !kiemtra(b1) || !kiemtra(b0)) {
        cout << "Gia tri khong hop le. Chi duoc phep nhap 0 hoac 1!\n";
        exit(1);
        //throw invalid_argument("Gia tri khong hop le. Chi duoc phep nhap 0 hoac 1!");
    }
    else {
        A1 = a1;
        A0 = a0;
        B1 = b1;
        B0 = b0;
    }
}

//A = B
bool SoSanh2Bit::bangNhau() {
    XnorGate xnor1;
    xnor1.setNextPin(A1);
    xnor1.setNextPin(B1);

    XnorGate xnor2;
    xnor2.setNextPin(A0);
    xnor2.setNextPin(B0);

    AndGate andGate;
    Connector(&xnor1, &andGate);
    Connector(&xnor2, &andGate);

    return andGate.getOutput();
}

//A > B
bool SoSanh2Bit::lonHon() {
    //A1 & !B1
    NotGate notB1;
    notB1.setNextPin(B1);

    AndGate and1;
    and1.setNextPin(A1);
    and1.setNextPin(notB1.getOutput());

    //(A1 == B1) & A0
    XnorGate xnor;
    xnor.setNextPin(A1);
    xnor.setNextPin(B1);

    AndGate and2;
    and2.setNextPin(xnor.getOutput());
    and2.setNextPin(A0);

    //!B0
    NotGate notB0;
    notB0.setNextPin(B0);

    //!B0 & ((A1 == B1) & A0)
    AndGate and3;
    and3.setNextPin(notB0.getOutput());
    and3.setNextPin(and2.getOutput());

    //A > B
    OrGate orGate;
    Connector(&and1, &orGate);
    Connector(&and3, &orGate);

    return orGate.getOutput();
}

//A < B
bool SoSanh2Bit::nhoHon() {
    //B1 & !A1
    NotGate notA1;
    notA1.setNextPin(A1);

    AndGate and1;
    and1.setNextPin(B1);
    and1.setNextPin(notA1.getOutput());

    //(A1 == B1)
    XnorGate xnor;
    xnor.setNextPin(A1);
    xnor.setNextPin(B1);

    //!A0
    NotGate notA0;
    notA0.setNextPin(A0);

    //(A1 == B1) & !A0
    AndGate and2;
    and2.setNextPin(xnor.getOutput());
    and2.setNextPin(notA0.getOutput());

    //B0 & ((A1 == B1) & !A0)
    AndGate and3;
    and3.setNextPin(B0);
    and3.setNextPin(and2.getOutput());

    //A < B
    OrGate orGate;
    Connector(&and1, &orGate);
    Connector(&and3, &orGate);

    return orGate.getOutput();
}
