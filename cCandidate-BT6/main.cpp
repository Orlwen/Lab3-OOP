#include "cListCandidate.h"
#include <iostream>
using namespace std;

// ===== HÀM MENU TƯƠNG TÁC =====
void Menu() {
    cout << "\n========================================\n";
    cout << "        QUAN LY DANH SACH THI SINH\n";
    cout << "========================================\n";
    cout << "1. Nhap danh sach thi sinh\n";
    cout << "2. Xuat toan bo danh sach\n";
    cout << "3. Xuat thi sinh co tong diem > 15\n";
    cout << "4. Tim thi sinh co diem cao nhat\n";
    cout << "5. Sap xep giam dan theo tong diem\n";
    cout << "6. Thoat\n";
    cout << "========================================\n";
    cout << "Chon chuc nang: ";
}

int main() {
    cListCandidate danhSach;
    int luaChon;
    bool daNhap = false;  // Cờ để kiểm tra đã nhập dữ liệu chưa

    do {
        Menu();
        cin >> luaChon;
        cin.ignore();  // Xóa newline

        switch (luaChon) {
            // ===== CHỨC NĂNG 1: NHẬP DANH SÁCH =====
            case 1: {
                cout << "\n----- NHAP DANH SACH THI SINH -----\n";
                danhSach.Nhap();
                daNhap = true;
                cout << "Nhap thanh cong!\n";
                break;
            }

            // ===== CHỨC NĂNG 2: XUẤT TOÀN BỘ DANH SÁCH =====
            case 2: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    danhSach.Xuat();
                }
                break;
            }

            // ===== CHỨC NĂNG 3: XUẤT THÍ SINH CÓ TỔNG > 15 =====
            case 3: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    danhSach.XuatDiem_GT_15();
                }
                break;
            }

            // ===== CHỨC NĂNG 4: TÌM TOP 1 ĐIỂM CAO NHẤT =====
            case 4: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    cout << "\n----- THI SINH CO DIEM CAO NHAT -----\n";
                    cCandidate topTS = danhSach.TimTopScore();
                    cout << "Ma: " << topTS.GetMaTS() << endl;
                    cout << "Ten: " << topTS.GetTenTS() << endl;
                    cout << "Tong diem: " << topTS.GetTongDiem() << endl;
                }
                break;
            }

            // ===== CHỨC NĂNG 5: SẮP XẾP GIẢM DẦN =====
            case 5: {
                if (!daNhap) {
                    cout << "Loi! Vui long nhap danh sach truoc.\n";
                } else {
                    danhSach.SapXepGiam();
                    danhSach.Xuat();
                }
                break;
            }

            // ===== CHỨC NĂNG 6: THOÁT =====
            case 6: {
                cout << "Cam on da su dung! Tam biet...\n";
                break;
            }

            default: {
                cout << "Lua chon khong hop le! Vui long chon lai.\n";
            }
        }

    } while (luaChon != 6);

    return 0;
}
