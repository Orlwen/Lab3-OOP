#include "cDaGiac.h"
#include <iostream>
using namespace std;

int main() {
    cDaGiac dg;

    cout << "NHAP DA GIAC:" << endl;
    dg.Nhap();

    cout << "\nTHONG TIN DA GIAC BAN DAU:" << endl;
    dg.Xuat();
    cout << "Chu vi: " << dg.TinhChuVi() << endl;
    cout << "Dien tich: " << dg.TinhDienTich() << endl;

    //tinh tien
    double a, b;
    cout << "\nNhap vector tinh tien (a b): ";
    cin >> a >> b;
    dg.TinhTien(a, b);
    cout << "Toa do sau khi tinh tien:" << endl;
    dg.Xuat();

    //quay
    double goc;
    cout << "\nNhap goc quay (do): ";
    cin >> goc;
    dg.Quay(goc);
    cout << "Toa do sau khi quay " << goc << " do:" << endl;
    dg.Xuat();

    //Phóng to
    double kPhongTo;
    cout << "\nNhap he so phong to k: ";
    cin >> kPhongTo;
    dg.PhongTo(kPhongTo);
    cout << "Toa do sau khi phong to " << kPhongTo << " lan:" << endl;
    dg.Xuat();

    //Thu nhỏ
    double kThuNho;
    cout << "\nNhap he so thu nho k: ";
    cin >> kThuNho;
    dg.ThuNho(kThuNho);
    cout << "Toa do sau khi thu nho " << kThuNho << " lan:" << endl;
    dg.Xuat();

    return 0; // Khi ra khỏi block này, ~cDaGiac() sẽ tự dọn dẹp RAM
}
