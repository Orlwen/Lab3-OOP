#include "cDaThuc.h"

int main() {

    cout << "NHAP DA THUC P1(x)" << endl;
    cDaThuc P1;
    cin >> P1;

    cout << "\nNHAP DA THUC P2(x)" << endl;
    cDaThuc P2;
    P2.nhap();

    cout << "\nP1(x) = " << P1 << endl;
    cout << "P2(x) = " << P2 << endl;

    cDaThuc P3 = P1 + P2;
    cDaThuc P4 = P1 - P2;

    cout << "\nKET QUA PHEP TINH" << endl;
    cout << "P3(x) = P1(x) + P2(x) = " << P3 << endl;
    cout << "P4(x) = P1(x) - P2(x) = " << P4 << endl;

    double x;
    cout << "\nNhap gia tri x: ";
    cin >> x;

    cout << "P1(" << x << ") = " << P1.tinhGiaTri(x) << endl;
    cout << "P2(" << x << ") = " << P2.tinhGiaTri(x) << endl;
    cout << "P3(" << x << ") = " << P3.tinhGiaTri(x) << endl;
    cout << "P4(" << x << ") = " << P4.tinhGiaTri(x) << endl;

    return 0;
}
