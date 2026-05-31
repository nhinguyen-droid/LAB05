#ifndef QUANLY_H
#define QUANLY_H
#include "SinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"

class QuanLy {
private:
    SinhVien** danhSach;
    int soLuong;

public:
    QuanLy();
    ~QuanLy();

    void nhapDanhSach();
    void xuatDanhSach();
    void xuatDanhSachTotNghiep();
    void xuatDanhSachKhongTotNghiep();
    void timDaiHocDiemTBCaoNhat();
    void timCaoDangDiemTBCaoNhat();
    void thongKeKhongTotNghiep();
};

#endif