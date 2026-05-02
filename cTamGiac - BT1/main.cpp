#include <iostream>
#include <iomanip>
#include "cTamGiac.h"

using namespace std;

int main() {
    cTamGiac tg;

    cout << "NHAP DU LIEU TAM GIAC: " << endl;
    tg.Nhap();

    cout << "\nTHONG TIN BAN DAU: " << endl;
    cout << fixed << setprecision(2);
    tg.Xuat();
    cout << "\nLoai: " << tg.PhanLoai();
    cout << "\nChu vi: " << tg.TinhChuVi();
    cout << "\nDien tich: " << tg.TinhDienTich() << endl;

    double dx, dy;
    cout << "\nTINH TIEN TAM GIAC: " << endl; //tinh tien tam giac
    cout << "Nhap vector tinh tien (dx dy): "; cin >> dx >> dy;
    tg.TinhTien(dx, dy);
    cout << "Toa do sau khi tinh tien: "; tg.Xuat(); cout << endl;

    //Quay
    double goc;
    cout << "\nQUAY TAM GIAC (Quanh goc toa do):" << endl;
    cout << "Nhap goc quay (do): "; cin >> goc;
    tg.Quay(goc);
    cout << "Toa do sau khi quay: "; tg.Xuat(); cout << endl;

    //Phong to
    double k_phong;
    cout << "\nPHONG TO TAM GIAC: " << endl;
    cout << "Nhap he so phong to (k > 1): "; cin >> k_phong;
    tg.PhongTo(k_phong);
    cout << "Toa do sau khi phong to: "; tg.Xuat();
    cout << "\nDien tich moi: " << tg.TinhDienTich() << endl;

    //Thu nho
    double k_thu;
    cout << "\nTHU NHO TAM GIAC: " << endl;
    cout << "Nhap he so thu nho (k > 1): "; cin >> k_thu;
    tg.ThuNho(k_thu);
    cout << "Toa do sau khi thu nho: "; tg.Xuat();
    cout << "\nDien tich sau cung: " << tg.TinhDienTich() << endl;

    cout << "\n" << endl;
    return 0;
}
