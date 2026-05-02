#ifndef CDSPHANSO_H
#define CDSPHANSO_H
#include "cPhanSo.h"

class cDSPhanSo {
private:
    cPhanSo* Arr;  // Con trỏ quản lý mảng động các phân số
    int n;         // Số lượng phân số trong danh sách

public:
    cDSPhanSo();   // Khởi tạo danh sách rỗng
    ~cDSPhanSo();  // Hàm hủy - dọn dẹp bộ nhớ (rất quan trọng!)

    void Nhap();
    void Xuat() const;

    cPhanSo TinhTong() const;
    cPhanSo TimMax() const;
    cPhanSo TimMin() const;

    // Tìm phân số có tử là số nguyên tố lớn nhất
    int ViTriTuNguyenToMax() const;     // Trả về vị trí (index) của phân số đó
    cPhanSo LayPhanSoTai(int index) const;  // Lấy phân số tại vị trí index ra

    void SapXepTang();   // Sắp xếp tăng dần
    void SapXepGiam();   // Sắp xếp giảm dần
};

#endif
