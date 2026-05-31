#ifndef GIAODICHCHUNGCU_H
#define GIAODICHCHUNGCU_H
#include "GiaoDich.h"

class GiaoDichChungCu : public GiaoDich {
private:
    string maCan;
    int viTriTang;

public:
    GiaoDichChungCu();
    ~GiaoDichChungCu() override;

    void nhap() override;
    void xuat() override;
    void tinhThanhTien() override;
    int getLoai() override;
};

#endif