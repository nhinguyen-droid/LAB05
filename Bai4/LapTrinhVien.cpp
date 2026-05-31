#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien() {
    soGioOT = 0;
}

LapTrinhVien::~LapTrinhVien() {}

void LapTrinhVien::nhap() {
    NhanVien::nhap();
    cout << "+ Nhap so gio overtime: ";
    cin >> soGioOT;
}

void LapTrinhVien::xuat() {
    NhanVien::xuat();
    cout << "+ Loai nhan vien: Lap trinh vien" << endl;
    cout << "+ So gio overtime: " << soGioOT << endl;
    cout << "+ Luong hang thang: " << luong << "\n";
}

void LapTrinhVien::tinhLuong() {
    luong = luongCoBan + (soGioOT * 200000);
}

int LapTrinhVien::getLoai() {
    return 1; // 1 quy ước là lập trình viên
}