#include "cListNhanVienVP.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ===== HÀM MENU =====
void Menu() {
    cout << "\n========================================\n";
    cout << "     QUAN LY NHAN VIEN VAN PHONG\n";
    cout << "========================================\n";
    cout << "1. Nhap danh sach nhan vien\n";
    cout << "2. Xuat danh sach nhan vien\n";
    cout << "3. Tim nhan vien co luong cao nhat\n";
    cout << "4. Tinh tong luong cong ty phai tra\n";
    cout << "5. Tim nhan vien co tuoi cao nhat\n";
    cout << "6. Sap xep tang dan theo luong\n";
    cout << "7. Thoat\n";
    cout << "========================================\n";
    cout << "Chon chuc nang: ";
}

int main() {
    cListNhanVienVP danhSach;
    int luaChon;
    bool daNhap = false;  // Cờ kiểm tra đã nhập dữ liệu

    do {
        Menu();
        cin >> luaChon;
        cin.ignore();

        switch (luaChon) {
            // ===== CHỨC NĂNG 1: NHẬP DANH SÁCH =====
            case 1: {
                cout << "\n----- NHAP DANH SACH NHAN VIEN -----\n";
                danhSach.Nhap();
                daNhap = true;
                break;
            }

            // ===== CHỨC NĂNG 2: XUẤT DANH SÁCH =====
            case 2: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    danhSach.Xuat();
                }
                break;
            }

            // ===== CHỨC NĂNG 3: TÌM NV CÓ LƯƠNG CAO NHẤT =====
            case 3: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    cout << "\n----- NHAN VIEN CO LUONG CAO NHAT -----\n";
                    cNhanVienVP nvMax = danhSach.TimNVLuongCaoNhat();
                    cout << "Ma NV: " << nvMax.GetMaNV() << endl;
                    cout << "Ho ten: " << nvMax.GetHoTen() << endl;
                    cout << "Ngay sinh: " << nvMax.GetNgaySinh() << endl;
                    cout << "Luong: " << fixed << setprecision(0) << nvMax.GetLuong() << " VND\n";
                }
                break;
            }

            // ===== CHỨC NĂNG 4: TÍNH TỔNG LƯƠNG =====
            case 4: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    cout << "\n----- TONG LUONG CONG TY -----\n";
                    float tongLuong = danhSach.TinhTongLuong();
                    cout << "Tong luong: " << fixed << setprecision(0) << tongLuong << " VND\n";
                }
                break;
            }

            // ===== CHỨC NĂNG 5: TÌM NV CÓ TUỔI CAO NHẤT =====
            case 5: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    cout << "\n----- NHAN VIEN CO TUOI CAO NHAT -----\n";
                    cNhanVienVP nvTuoiMax = danhSach.TimNVTuoiCaoNhat();
                    cout << "Ma NV: " << nvTuoiMax.GetMaNV() << endl;
                    cout << "Ho ten: " << nvTuoiMax.GetHoTen() << endl;
                    cout << "Ngay sinh: " << nvTuoiMax.GetNgaySinh() << endl;
                    cout << "Tuoi: " << nvTuoiMax.TinhTuoi() << " tuoi\n";
                }
                break;
            }

            // ===== CHỨC NĂNG 6: SẮP XẾP TĂNG DẦN =====
            case 6: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    danhSach.SapXepTangDanTheoLuong();
                    danhSach.Xuat();
                }
                break;
            }

            // ===== CHỨC NĂNG 7: THOÁT =====
            case 7: {
                cout << "Cam on da su dung! Tam biet...\n";
                break;
            }

            default: {
                cout << "Lua chon khong hop le! Vui long chon lai.\n";
            }
        }

    } while (luaChon != 7);

    // Destructor tự động được gọi khi danhSach kết thúc scope
    // nó sẽ delete[] danhSach

    return 0;
}
