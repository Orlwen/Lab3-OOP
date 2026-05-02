#ifndef CPHANSO_H
#define CPHANSO_H

class cPhanSo {
private:
    int tu;
    int mau;

    // Hàm UCLN để phục vụ cho việc rút gọn
    int UCLN(int a, int b);

public:
    cPhanSo();
    cPhanSo(int tu, int mau); // Khởi tạo có tham số

    void Nhap();
    void Xuat() const;

    void RutGon();

    // Nạp chồng các toán tử để dùng cho mảng
    cPhanSo operator+(const cPhanSo& p) const;  // Cộng hai phân số
    bool operator>(const cPhanSo& p) const;     // So sánh lớn hơn
    bool operator<(const cPhanSo& p) const;     // So sánh nhỏ hơn

    // Hàm hỗ trợ lấy tử số và kiểm tra tử là số nguyên tố
    int GetTu() const;
    bool KiemTraTuNguyenTo() const;
};

#endif
