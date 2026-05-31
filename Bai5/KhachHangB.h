#ifndef KHACHHANGB_H
#define KHACHHANGB_H
#include "KhachHang.h"

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;

public:
    KhachHangB();
    ~KhachHangB() override;

    void docFile(ifstream& in) override;
    void tinhTien() override;
};

#endif