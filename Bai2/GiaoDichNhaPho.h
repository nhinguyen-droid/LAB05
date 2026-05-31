#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H
#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
private:
    string loaiNha; // "cao cap" hoac "thuong"
    string diaChi;

public:
    GiaoDichNhaPho();
    ~GiaoDichNhaPho() override;

    void nhap() override;
    void xuat() override;
    void tinhThanhTien() override;
    int getLoai() override;
};

#endif