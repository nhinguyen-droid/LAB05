#ifndef KHACHHANGC_H
#define KHACHHANGC_H
#include "KhachHang.h"

class KhachHangC : public KhachHang {
public:
    KhachHangC();
    ~KhachHangC() override;

    void tinhTien() override;
};

#endif