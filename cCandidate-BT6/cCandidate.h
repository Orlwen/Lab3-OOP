#ifndef CCANDIDATE_H
#define CCANDIDATE_H

#include <string>
using namespace std;

class cCandidate {
private:
    // Các thuộc tính của thí sinh
    string maTS;           // Mã thí sinh (VD: "TS001")
    string tenTS;          // Tên thí sinh
    string ngaySinh;       // Ngày sinh (DD/MM/YYYY)
    float diem_Toan;       // Điểm Toán (0-10)
    float diem_Van;        // Điểm Văn (0-10)
    float diem_Anh;        // Điểm Anh (0-10)

public:
    // Hàm khởi tạo
    cCandidate();

    // Hàm hủy
    ~cCandidate();

    // Phương thức nhập thông tin thí sinh
    void Nhap();

    // Phương thức xuất thông tin thí sinh
    void Xuat() const;

    // Tính tổng điểm (Toán + Văn + Anh)
    float TinhTongDiem() const;

    // Các hàm getter (trả về giá trị)
    string GetMaTS() const;
    string GetTenTS() const;
    float GetDiemToan() const;
    float GetDiemVan() const;
    float GetDiemAnh() const;
    float GetTongDiem() const;
};

#endif
