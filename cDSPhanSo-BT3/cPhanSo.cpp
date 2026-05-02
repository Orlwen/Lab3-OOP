#include "cPhanSo.h"
#include <iostream>
#include <cmath>
using namespace std;

// Khởi tạo mặc định là 0/1
cPhanSo::cPhanSo() {
    tu = 0;
    mau = 1;
}

// Khởi tạo có tham số với rút gọn tự động
cPhanSo::cPhanSo(int tu, int mau) {
    this->tu = tu;
    this->mau = mau;
    RutGon();
}

// Hàm tìm Ước Chung Lớn Nhất bằng thuật toán Euclid (chia lấy dư)
int cPhanSo::UCLN(int a, int b) {
    // Lấy giá trị tuyệt đối để xử lý số âm
    a = abs(a);
    b = abs(b);

    // Nếu b = 0 thì UCLN(a, 0) = a
    while (b != 0) {
        int du = a % b;  // Lấy phần dư
        a = b;           // a trở thành b
        b = du;          // b trở thành phần dư (từ từ giảm xuống 0)
    }
    return a;
}

// Rút gọn phân số bằng cách chia cả tử và mẫu cho UCLN
void cPhanSo::RutGon() {
    // Nếu mẫu = 0 thì không thực hiện (tránh chia cho 0)
    if (mau == 0) return;

    // Tìm UCLN của tử và mẫu
    int ucln = UCLN(tu, mau);
    tu = tu / ucln;
    mau = mau / ucln;

    // Đưa dấu trừ lên tử số để đẹp (tránh mẫu âm)
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

// Nhập phân số từ bàn phím với kiểm tra mẫu khác 0
void cPhanSo::Nhap() {
    cout << "Nhap tu so: ";
    cin >> tu;
    cout << "Nhap mau so: ";
    cin >> mau;

    // Kiểm tra mẫu khác 0
    while (mau == 0) {
        cout << "Loi! Mau so phai khac 0. Nhap lai mau so: ";
        cin >> mau;
    }

    // Tự động rút gọn sau khi nhập
    RutGon();
}

// Xuất phân số ra màn hình (nếu mẫu = 1 thì chỉ in tử)
void cPhanSo::Xuat() const {
    if (mau == 1) {
        cout << tu;
    } else {
        cout << tu << "/" << mau;
    }
}

// Nạp chồng toán tử cộng: (a/b) + (c/d) = (a*d + b*c) / (b*d)
cPhanSo cPhanSo::operator+(const cPhanSo& p) const {
    cPhanSo kq;
    // Tử mới = (tử1 * mẫu2) + (tử2 * mẫu1)
    kq.tu = (this->tu * p.mau) + (p.tu * this->mau);
    // Mẫu mới = mẫu1 * mẫu2
    kq.mau = this->mau * p.mau;
    // Tự động rút gọn kết quả
    kq.RutGon();
    return kq;
}

// Nạp chồng toán tử >: So sánh bằng cách quy đồng mẫu
// a/b > c/d  ⟺  a*d > c*b
bool cPhanSo::operator>(const cPhanSo& p) const {
    return (this->tu * p.mau) > (p.tu * this->mau);
}

// Nạp chồng toán tử <
// a/b < c/d  ⟺  a*d < c*b
bool cPhanSo::operator<(const cPhanSo& p) const {
    return (this->tu * p.mau) < (p.tu * this->mau);
}

// Lấy tử số
int cPhanSo::GetTu() const {
    return tu;
}

//kiem tra so nguyen to
bool cPhanSo::KiemTraTuNguyenTo() const {
    // Lấy giá trị tuyệt đối của tử (vì số âm không phải số nguyên tố)
    int n = abs(tu);
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    //neu k co uoc thi la so nguyen to
    return true;
}
