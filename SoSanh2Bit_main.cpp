#include <iostream>
#include "SoSanh2Bit.h"
using namespace std;

int main() {
    int A1, A0, B1, B0;
    while(1){
    cout << "\n";
    cout << "Nhap so nhi phan dau tien (A1 A0): ";
    cin >> A1 >> A0;

    cout << "Nhap so nhi phan thu hai (B1 B0): ";
    cin >> B1 >> B0;

    SoSanh2Bit ss(A1, A0, B1, B0);

    cout << "\nKet qua so sanh:\n";
    cout << "A = B: " << (ss.bangNhau() ? "Dung" : "Sai") << endl;
    cout << "A > B: " << (ss.lonHon() ? "Dung" : "Sai") << endl;
    cout << "A < B: " << (ss.nhoHon() ? "Dung" : "Sai") << endl;
    }
    return 0;
}
