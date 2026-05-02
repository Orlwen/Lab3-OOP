#ifndef C_DATHUC_H
#define C_DATHUC_H

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class cDaThuc {
private:
    int bac;          // Bậc của đa thức
    double* heSo;     // Mảng động lưu các hệ số (từ a_0 đến a_bac)

public:
    // ===== Các hàm Khởi tạo & Hủy =====
    cDaThuc();                                   // Constructor mặc định
    cDaThuc(int n, const double* a);             // Constructor tham số
    cDaThuc(const cDaThuc& other);               // Copy Constructor (RẤT QUAN TRỌNG khi dùng con trỏ)
    ~cDaThuc();                                  // Destructor

    // ===== Các phương thức cơ bản =====
    void nhap();
    void xuat() const;
    double tinhGiaTri(double x) const;

    // ===== Getter / Setter =====
    int getBac() const { return bac; }
    void setBac(int n);
    double getHeSo(int i) const;
    void setHeSo(int i, double value);

    // ===== Nạp chồng toán tử =====
    cDaThuc operator+(const cDaThuc& other) const;
    cDaThuc operator-(const cDaThuc& other) const;

    friend istream& operator>>(istream& input, cDaThuc& dt);
    friend ostream& operator<<(ostream& output, const cDaThuc& dt);
};

#endif // C_DATHUC_H
