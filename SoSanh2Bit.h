#ifndef SOSANH2BIT_H_
#define SOSANH2BIT_H_

class SoSanh2Bit {
private:
    bool A1, A0, B1, B0;
    bool kiemtra(int bit);
public:
    SoSanh2Bit(int a1, int a0, int b1, int b0);
    bool bangNhau(); //A = B
    bool lonHon(); //A > B
    bool nhoHon(); //A < B
};

#endif /* SOSANH2BIT_H_ */
