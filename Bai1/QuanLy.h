#ifndef QUANLY_H
#define QUANLY_H
#include "NhanVien.h"
#include "NhanVienVanPhong.h"
#include "NhanVienSanXuat.h"

class QuanLy {
private:
    // Thể hiện rõ tính đa hình: Sử dụng một mảng các con trỏ lớp cha (NhanVien*) để quản lý chung 
    // cho tất cả các đối tượng thuộc các lớp con khác nhau (văn phòng và sản xuất).
    NhanVien** danhSach; 
    int soLuong;

public:
    QuanLy();
    ~QuanLy(); // Hàm hủy để giải phóng vùng nhớ động toàn bộ mảng con trỏ

    void nhapDanhSach();
    void tinhLuongTatCa();
    void xuatDanhSach();
    long long tinhTongLuongCongTy();
    void nvSXCoLuongThapNhat();
    void nvVPCaoTuoiNhat();
};

#endif