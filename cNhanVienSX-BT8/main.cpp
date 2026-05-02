#include "cListNhanVienSX.h"

int main() {
    cout << "=========================================" << endl;
    cout << "   CHUONG TRINH QUAN LY NHAN VIEN SX" << endl;
    cout << "=========================================" << endl;

    cListNhanVienSX cty;

    cty.Nhap();

    if (cty.TinhTongLuong() >= 0) {
        cty.Xuat();

        cty.InNVLuongThapNhat();

        cout << "\n--- TONG LUONG CONG TY PHAI TRA ---" << endl;
        cout << "Tong tien: " << fixed << setprecision(2) << cty.TinhTongLuong() << " VND" << endl;

        cty.InNVTuoiCaoNhat();

        cout << "\n--- DANH SACH SAU KHI SAP XEP TANG DAN THEO LUONG ---" << endl;
        cty.SapXepTangTheoLuong();
        cty.Xuat();
    }

    cout << "\n=========================================" << endl;
    cout << "   KET THUC CHUONG TRINH" << endl;
    cout << "=========================================" << endl;

    return 0;
}
