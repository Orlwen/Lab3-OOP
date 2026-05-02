#ifndef CARRAY_H
#define CARRAY_H

class cArray {
private:
    int* arr;      // Con trỏ quản lý mảng động (không giới hạn n)
    int size;      // Số lượng phần tử thực tế

public:
    cArray();      // Khởi tạo
    ~cArray();     // Hủy và giải phóng bộ nhớ

    // Các phương thức theo yêu cầu
    void taomangngaunhien(int n);
    void xuatmang() const;
    int demsolanxuathien(int x) const;
    bool kiemtratangdan() const;
    int timlenhonhat() const;
    bool kiemtrasonguyento(int n) const;
    int timsonguyentolonnhat() const;
    void sapxepmang();
    void sapxepgiam();
};

#endif
