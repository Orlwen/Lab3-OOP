#include <iostream>
#include "cArray.h"
#include <string>

using namespace std;

int main() {
    cArray a;
    int n, x;

    cout << "KIEM THU LOP MANG MOT CHIEU (cArray)\n";
    cout << "Nhap so luong phan tu n: ";
    cin >> n;

    a.taomangngaunhien(n);
    cout << "\nDanh sach mang ngau nhien vua tao:\n";
    a.xuatmang();

    cout << "\nNhap gia tri x can dem: ";
    cin >> x;
    cout << "=> Gia tri " << x << " xuat hien " << a.demsolanxuathien(x) << " lan.\n";

    cout << "\nKiem tra mang co tang dan hay khong?\n";
    cout << "=> Ket qua: " << (a.kiemtratangdan() ? "CO (Tang dan)" : "KHONG") << endl;

    int le = a.timlenhonhat();
    cout << "\nTim phan tu le nho nhat trong mang:\n";
    if (le != 0) cout << "=> So le nho nhat: " << le << endl;
    else cout << "=> Khong co so le trong mang.\n";

    int snt = a.timsonguyentolonnhat();
    cout << "\nTim so nguyen to lon nhat:\n";
    if (snt != -1) cout << "=> So nguyen to lon nhat: " << snt << endl;
    else cout << "=> Khong co so nguyen to trong mang.\n";

    cout << "\nThuc hien sap xep mang TANG DAN (QuickSort):\n";
    a.sapxepmang();
    a.xuatmang();
    cout << "Kiem tra lai tinh tang dan: " << (a.kiemtratangdan() ? "Chuan xac" : "Loi") << endl;

    cout << "\nThuc hien sap xep mang GIAM DAN (QuickSort):\n";
    a.sapxepgiam();
    a.xuatmang();

    return 0;
}
