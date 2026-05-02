#include "cDSPhanSo.h"
#include <iostream>
using namespace std;

// Khởi tạo danh sách rỗng
cDSPhanSo::cDSPhanSo() {
    Arr = nullptr;  // Mảng chưa được cấp phát
    n = 0;          // Số lượng phần tử = 0
}

// Hàm hủy - dọn dẹp bộ nhớ (RẤT QUAN TRỌNG để tránh trừ điểm)
// Mỗi khi lớp kết thúc hoặc đối tượng bị xóa, hàm này tự động chạy
cDSPhanSo::~cDSPhanSo() {
    if (Arr != nullptr) {
        delete[] Arr;  // Giải phóng mảng động
        Arr = nullptr; // Đặt lại thành null để an toàn
    }
}

// Nhập danh sách phân số từ bàn phím
void cDSPhanSo::Nhap() {
    cout << "Nhap so luong phan so: ";
    cin >> n;

    // Kiểm tra n phải dương
    while (n <= 0) {
        cout << "Loi! So luong phai lon hon 0. Nhap lai: ";
        cin >> n;
    }

    // Cấp phát mảng động với kích thước n
    Arr = new cPhanSo[n];

    // Nhập từng phân số
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap phan so thu " << i + 1 << " ---\n";
        Arr[i].Nhap();  // Nhập từng phần tử
    }
}

// Xuất danh sách phân số ra màn hình
void cDSPhanSo::Xuat() const {
    // Nếu danh sách rỗng thì thông báo và thoát
    if (n <= 0) {
        cout << "Danh sach rong!";
        return;
    }

    // Xuất các phân số cách nhau bằng dấu " ; "
    for (int i = 0; i < n; i++) {
        Arr[i].Xuat();
        if (i < n - 1) cout << " ; ";  // Không in dấu ; sau phần tử cuối cùng
    }
    cout << endl;
}

// Tính tổng tất cả các phân số trong danh sách
// Sử dụng phép cộng phân số được nạp chồng từ lớp cPhanSo
cPhanSo cDSPhanSo::TinhTong() const {
    // Nếu danh sách rỗng, trả về 0/1
    if (n <= 0) return cPhanSo(0, 1);

    cPhanSo tong(0, 1);  // Bắt đầu với 0/1
    for (int i = 0; i < n; i++) {
        tong = tong + Arr[i];  // Cộng từng phần tử vào tổng
    }
    return tong;
}

// Tìm phân số lớn nhất trong danh sách
cPhanSo cDSPhanSo::TimMax() const {
    // Nếu danh sách rỗng, trả về 0/1
    if (n <= 0) return cPhanSo(0, 1);

    cPhanSo maxVal = Arr[0];  // Giả sử phần tử đầu tiên là lớn nhất
    for (int i = 1; i < n; i++) {
        // Nếu phần tử hiện tại lớn hơn maxVal thì cập nhật
        if (Arr[i] > maxVal) {
            maxVal = Arr[i];
        }
    }
    return maxVal;
}

// Tìm phân số nhỏ nhất trong danh sách
cPhanSo cDSPhanSo::TimMin() const {
    // Nếu danh sách rỗng, trả về 0/1
    if (n <= 0) return cPhanSo(0, 1);

    cPhanSo minVal = Arr[0];  // Giả sử phần tử đầu tiên là nhỏ nhất
    for (int i = 1; i < n; i++) {
        // Nếu phần tử hiện tại nhỏ hơn minVal thì cập nhật
        if (Arr[i] < minVal) {
            minVal = Arr[i];
        }
    }
    return minVal;
}

// Tìm phân số có tử là số nguyên tố LỚN NHẤT
// Trả về vị trí (index) của phân số đó, hoặc -1 nếu không tìm thấy
int cDSPhanSo::ViTriTuNguyenToMax() const {
    int viTri = -1;  // -1 có nghĩa là chưa tìm thấy

    for (int i = 0; i < n; i++) {
        // Kiểm tra xem tử của phần tử thứ i có phải số nguyên tố không
        if (Arr[i].KiemTraTuNguyenTo() == true) {
            // Nếu là lần đầu tiên tìm thấy HOẶC tử lớn hơn tử của phần tử trước đó
            if (viTri == -1 || Arr[i] > Arr[viTri]) {
                viTri = i;
            }
        }
    }

    return viTri;
}

// Lấy phân số tại vị trí index ra (dùng để xuất chi tiết)
cPhanSo cDSPhanSo::LayPhanSoTai(int index) const {
    return Arr[index];
}

// Sắp xếp danh sách tăng dần (từ nhỏ đến lớn)
// Dùng thuật toán Interchange Sort (đổi chỗ trực tiếp) - 2 vòng lặp for
// Đây là thuật toán quen thuộc, dễ hiểu và dễ giải thích
void cDSPhanSo::SapXepTang() {
    // Vòng lặp ngoài: từ 0 đến n-2 (không cần kiểm tra phần tử cuối)
    for (int i = 0; i < n - 1; i++) {
        // Vòng lặp trong: so sánh phần tử thứ i với các phần tử từ i+1 đến n-1
        for (int j = i + 1; j < n; j++) {
            // Nếu phần tử thứ i lớn hơn phần tử thứ j, đổi chỗ
            if (Arr[i] > Arr[j]) {
                cPhanSo tam = Arr[i];
                Arr[i] = Arr[j];
                Arr[j] = tam;
            }
        }
    }
}

// Sắp xếp danh sách giảm dần (từ lớn đến nhỏ)
// Tương tự Interchange Sort nhưng điều kiện so sánh ngược lại
void cDSPhanSo::SapXepGiam() {
    // Vòng lặp ngoài: từ 0 đến n-2
    for (int i = 0; i < n - 1; i++) {
        // Vòng lặp trong: so sánh phần tử thứ i với các phần tử từ i+1 đến n-1
        for (int j = i + 1; j < n; j++) {
            // Nếu phần tử thứ i nhỏ hơn phần tử thứ j, đổi chỗ
            if (Arr[i] < Arr[j]) {
                cPhanSo tam = Arr[i];
                Arr[i] = Arr[j];
                Arr[j] = tam;
            }
        }
    }
}
