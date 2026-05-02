#ifndef CLISTCANDIDATE_H
#define CLISTCANDIDATE_H

#include "cCandidate.h"
#include <vector>
using namespace std;

class cListCandidate {
private:
    // Danh sách thí sinh (dùng vector để quản lý bộ nhớ tự động)
    vector<cCandidate> danhSach;
    int n;  // Số lượng thí sinh

public:
    // Hàm khởi tạo
    cListCandidate();

    // Hàm hủy
    ~cListCandidate();

    // Nhập danh sách thí sinh từ bàn phím
    // Người dùng nhập n, rồi nhập từng thí sinh
    void Nhap();

    // Xuất toàn bộ danh sách thí sinh
    void Xuat() const;

    // Xuất những thí sinh có tổng điểm > 15
    void XuatDiem_GT_15() const;

    // Tìm thí sinh có tổng điểm cao nhất
    // Nếu có nhiều thí sinh cùng điểm cao, trả về thí sinh đầu tiên
    cCandidate TimTopScore() const;

    // Sắp xếp danh sách theo tổng điểm giảm dần
    // (Từ cao xuống thấp)
    void SapXepGiam();

    // Lấy số lượng thí sinh
    int GetN() const;
};

#endif
