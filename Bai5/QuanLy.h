#ifndef QUANLY_H
#define QUANLY_H
#include "KhachHang.h"
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

class QuanLy {
private:
    // Tính đa hình: Sử dụng một mảng con trỏ lớp cha duy nhất để chứa mọi loại khách hàng
    KhachHang** danhSach;
    int x; // Số khách loại A
    int y; // Số khách loại B
    int z; // Số khách loại C
    int tongSoLuong;

public:
    QuanLy();
    ~QuanLy();

    void xuLyDuLieu();
};

#endif