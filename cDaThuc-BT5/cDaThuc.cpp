#include "cDaThuc.h"
// 1. CONSTRUCTOR & DESTRUCTOR

cDaThuc::cDaThuc() {
    bac = 0;
    heSo = new double[1];
    heSo[0] = 0.0;
}

cDaThuc::cDaThuc(int n, const double* a) {
    bac = n;
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; ++i) {
        heSo[i] = a[i];
    }
}

cDaThuc::cDaThuc(const cDaThuc& other) {
    bac = other.bac;
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; ++i) {
        heSo[i] = other.heSo[i];
    }
}

cDaThuc::~cDaThuc() {
    if (heSo != nullptr) {
        delete[] heSo;
        heSo = nullptr;
    }
}

// 2. NHẬP / XUẤT

void cDaThuc::nhap() {
    // ĐÃ SỬA THÀNH KHÔNG DẤU
    cout << "Nhap bac cua da thuc: ";
    cin >> bac;

    if (bac < 0) bac = 0;

    delete[] heSo;
    heSo = new double[bac + 1];

    // ĐÃ SỬA THÀNH KHÔNG DẤU
    cout << "Nhap " << (bac + 1) << " he so (tu a_0 den a_" << bac << "):" << endl;
    for (int i = 0; i <= bac; ++i) {
        cout << "  a_" << i << " = ";
        cin >> heSo[i];
    }
}

void cDaThuc::xuat() const {
    cout << *this;
}


// 3. THUẬT TOÁN & GETTER/SETTER

double cDaThuc::tinhGiaTri(double x) const {
    double result = heSo[bac];
    for (int i = bac - 1; i >= 0; --i) {
        result = result * x + heSo[i];
    }
    return result;
}

void cDaThuc::setBac(int n) {
    if (n < 0) return;
    delete[] heSo;
    bac = n;
    heSo = new double[bac + 1];
    for(int i = 0; i <= bac; i++) heSo[i] = 0.0;
}

double cDaThuc::getHeSo(int i) const {
    if (i < 0 || i > bac) return 0.0;
    return heSo[i];
}

void cDaThuc::setHeSo(int i, double value) {
    if (i >= 0 && i <= bac) {
        heSo[i] = value;
    }
}

// 4. NẠP CHỒNG TOÁN TỬ

cDaThuc cDaThuc::operator+(const cDaThuc& other) const {
    int bacMax = (this->bac > other.bac) ? this->bac : other.bac;

    double* aMoi = new double[bacMax + 1];
    for (int i = 0; i <= bacMax; ++i) aMoi[i] = 0.0;

    for (int i = 0; i <= this->bac; ++i) aMoi[i] += this->heSo[i];
    for (int i = 0; i <= other.bac; ++i) aMoi[i] += other.heSo[i];

    cDaThuc kq(bacMax, aMoi);
    delete[] aMoi;

    return kq;
}

cDaThuc cDaThuc::operator-(const cDaThuc& other) const {
    int bacMax = (this->bac > other.bac) ? this->bac : other.bac;

    double* aMoi = new double[bacMax + 1];
    for (int i = 0; i <= bacMax; ++i) aMoi[i] = 0.0;

    for (int i = 0; i <= this->bac; ++i) aMoi[i] += this->heSo[i];
    for (int i = 0; i <= other.bac; ++i) aMoi[i] -= other.heSo[i];

    cDaThuc kq(bacMax, aMoi);
    delete[] aMoi;

    return kq;
}

istream& operator>>(istream& input, cDaThuc& dt) {
    dt.nhap();
    return input;
}

ostream& operator<<(ostream& output, const cDaThuc& dt) {
    if (dt.bac == 0 && dt.heSo[0] == 0) {
        output << "0";
        return output;
    }

    bool isFirst = true;
    for (int i = dt.bac; i >= 0; --i) {
        if (dt.heSo[i] == 0) continue;

        if (isFirst) {
            if (dt.heSo[i] < 0) output << "-";
            isFirst = false;
        } else {
            if (dt.heSo[i] > 0) output << " + ";
            else output << " - ";
        }

        double val = fabs(dt.heSo[i]);
        if (val != 1 || i == 0) {
            output << val;
        }

        if (i == 1) output << "x";
        else if (i > 1) output << "x^" << i;
    }
    return output;
}
