#ifndef QUANLY_H
#define QUANLY_H
#include "GiaoDich.h"
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichChungCu.h"

class QuanLy {
private:
    // Tính đa hình: Mảng con trỏ lớp cha dùng để chứa tất cả các đối tượng của lớp con.
    GiaoDich** danhSach; 
    int soLuong;

public:
    QuanLy();
    ~QuanLy();

    void nhapDanhSach();
    void tinhToanThanhTienTatCa();
    void thongKeSoLuongTungLoai();
    void tinhTrungBinhChungCu();
    void timNhaPhoGiaTriCaoNhat();
    void xuatGiaoDichThang12Nam2024();
};

#endif