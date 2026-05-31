#ifndef QUANLY_H
#define QUANLY_H
#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

class QuanLy {
private:
    // Tính đa hình: Sử dụng mảng con trỏ lớp cha để quản lý tất cả các loại nhân viên.
    NhanVien** danhSach;
    int soLuong;

public:
    QuanLy();
    ~QuanLy();

    void nhapDanhSach();
    void tinhLuongTatCa();
    void xuatDanhSach();
    void xuatNhanVienLuongThapHonTB();
    void xuatNhanVienLuongCaoNhat();
    void xuatNhanVienLuongThapNhat();
    void xuatLapTrinhVienLuongCaoNhat();
    void xuatKiemChungVienLuongThapNhat();
};

#endif