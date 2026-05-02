#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits>

using namespace std;

// Khởi tạo mảng rỗng
cArray::cArray() {
    arr = nullptr;
    size = 0;
}

// Giải phóng bộ nhớ động
cArray::~cArray() {
    if (arr != nullptr) {
        delete[] arr;
        arr = nullptr;
    }
}

// Tạo mảng ngẫu nhiên không giới hạn biên độ (có cả âm và dương)
void cArray::taomangngaunhien(int n) {
    size = n;
    if (arr != nullptr) delete[] arr;
    arr = new int[size];

    srand((unsigned)time(0));
    for (int i = 0; i < size; i++) {
        // Tạo dấu ngẫu nhiên
        int dau = (rand() % 2 == 0) ? 1 : -1;
        // Sinh số tự do lớn (Mod 1.000.001 để giới hạn trong khoảng 1 triệu cho dễ nhìn)
        arr[i] = (rand() * rand()) % 1000001 * dau;
    }
}

void cArray::xuatmang() const {
    if (size == 0) {
        cout << "Mang rong!";
        return;
    }
    for (int i = 0; i < size; i++) cout << arr[i] << "  ";
    cout << endl;
}

int cArray::demsolanxuathien(int x) const {
    int dem = 0;
    for (int i = 0; i < size; i++) if (arr[i] == x) dem++;
    return dem;
}

bool cArray::kiemtratangdan() const {
    if (size <= 1) return true;
    for (int i = 1; i < size; i++) if (arr[i] < arr[i - 1]) return false;
    return true;
}

int cArray::timlenhonhat() const {
    int minle = INT_MAX;
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) { // Bắt cả số lẻ âm
            if (arr[i] < minle) {
                minle = arr[i];
                found = true;
            }
        }
    }
    return found ? minle : 0; // Trả về 0 nếu không có số lẻ
}

bool cArray::kiemtrasonguyento(int n) const {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}

int cArray::timsonguyentolonnhat() const {
    int maxsnt = -1;
    bool coSNT = false;
    for (int i = 0; i < size; i++) {
        if (kiemtrasonguyento(arr[i])) {
            if (!coSNT || arr[i] > maxsnt) {
                maxsnt = arr[i];
                coSNT = true;
            }
        }
    }
    return maxsnt; // Trả về -1 nếu không có SNT
}

// Thuật toán QuickSort (Tăng dần)
void quickSortTang(int *a, int b, int e) {
    if (b >= e) return;
    int x = a[(b + e) / 2], i = b, j = e;
    while (i <= j) {
        while (a[i] < x) i++;
        while (a[j] > x) j--;
        if (i <= j) {
            swap(a[i], a[j]);
            i++; j--;
        }
    }
    quickSortTang(a, b, j);
    quickSortTang(a, i, e);
}

// Thuật toán QuickSort (Giảm dần)
void quickSortGiam(int *a, int b, int e) {
    if (b >= e) return;
    int x = a[(b + e) / 2], i = b, j = e;
    while (i <= j) {
        while (a[i] > x) i++;
        while (a[j] < x) j--;
        if (i <= j) {
            swap(a[i], a[j]);
            i++; j--;
        }
    }
    quickSortGiam(a, b, j);
    quickSortGiam(a, i, e);
}

void cArray::sapxepmang() {
    if (size > 0) quickSortTang(arr, 0, size - 1);
}

void cArray::sapxepgiam() {
    if (size > 0) quickSortGiam(arr, 0, size - 1);
}
