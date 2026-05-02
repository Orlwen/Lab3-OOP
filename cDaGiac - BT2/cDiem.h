#ifndef CDIEM_H
#define CDIEM_H

class cDiem {
private:
    double x, y;
public:
    cDiem();
    cDiem(double x, double y);
    void Nhap();
    void Xuat() const;
    void TinhTien(double a, double b);
    void PhongTo(double k);
    void ThuNho(double k);
    void Quay(double goc);
    double KhoangCach(const cDiem& d) const;

    double GetX() const;
    double GetY() const;
    void SetXY(double x, double y);
};

#endif
