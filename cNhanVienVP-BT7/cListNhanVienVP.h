#ifndef CLISTNHANVIENVP_H
#define CLISTNHANVIENVP_H

#include "cNhanVienVP.h"

class cListNhanVienVP {
private:
    // Con trỏ quản lý mảng động nhân viên
    cNhanVienVP* danhSach;

    // Số lượng nhân viên hiện có
    int n;

    // Kích thước tối đa của mảng (để mở rộng nếu cần)
    int soLuongMax;

public:
    // Hàm khởi tạo
    cListNhanVienVP();

    // Hàm hủy - RẤT QUAN TRỌNG: giải phóng bộ nhớ
    ~cListNhanVienVP();

    // Nhập danh sách nhân viên từ bàn phím
    // Người dùng nhập n, cấp phát mảng, nhập từng nhân viên
    void Nhap();

    // Xuất toàn bộ danh sách nhân viên
    void Xuat() const;

    // Tìm nhân viên có lương cao nhất
    // Trả về đối tượng cNhanVienVP (sao chép)
    cNhanVienVP TimNVLuongCaoNhat() const;

    // Tính tổng lương của tất cả nhân viên
    // Trả về float (VND)
    float TinhTongLuong() const;

    // Tìm nhân viên có tuổi cao nhất
    // Sử dụng TinhTuoi() của từng nhân viên
    cNhanVienVP TimNVTuoiCaoNhat() const;

    // Sắp xếp danh sách tăng dần theo lương
    // Dùng Interchange Sort (2 vòng for)
    void SapXepTangDanTheoLuong();

    // Lấy số lượng nhân viên
    int GetN() const;

    // Lấy nhân viên tại vị trí i (để có thể truy cập ngoài)
    cNhanVienVP GetNV(int i) const;
};

#endif
