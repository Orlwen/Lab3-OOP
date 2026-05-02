#include "cDSPhanSo.h"
#include <iostream>
using namespace std;

int main() {
    cDSPhanSo ds;

    // Nhập danh sách phân số từ bàn phím
    ds.Nhap();

    // Xuất danh sách vừa nhập
    cout << "\nDanh sach cac phan so vua nhap (da rut gon): ";
    ds.Xuat();

    //Tính tổng các phân số
    cout << "Tong cac phan so trong danh sach la: ";
    cPhanSo tong = ds.TinhTong();
    tong.Xuat();
    cout << endl;

    // Tìm phân số lớn nhất
    cout << "Phan so LON NHAT trong danh sach la: ";
    cPhanSo pMax = ds.TimMax();
    pMax.Xuat();
    cout << endl;

    // Tìm phân số nhỏ nhất
    cout << "Phan so NHO NHAT trong danh sach la: ";
    cPhanSo pMin = ds.TimMin();
    pMin.Xuat();
    cout << endl;

    //Tìm phân số có tử là số nguyên tố lớn nhất
    cout << "Tim phan so co tu so la So Nguyen To LON NHAT:\n";
    int viTri = ds.ViTriTuNguyenToMax();
    if (viTri != -1) {
        cout << "   -> Tim thay! Do la phan so: ";
        ds.LayPhanSoTai(viTri).Xuat();
        cout << " (Nam o vi tri thu " << viTri + 1 << ")\n";
    } else {
        cout << "   -> Khong co phan so nao co tu la so nguyen to!\n";
    }

    //Sắp xếp tăng dần và xuất
    cout << "\nDanh sach sau khi SAP XEP TANG DAN: ";
    ds.SapXepTang();
    ds.Xuat();

    // 8. Sắp xếp giảm dần và xuất
    cout << "Danh sach sau khi SAP XEP GIAM DAN: ";
    ds.SapXepGiam();
    ds.Xuat();

    return 0;  // Kết thúc chương trình
}
