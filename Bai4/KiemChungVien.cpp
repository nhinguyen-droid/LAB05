#include "KiemChungVien.h"

KiemChungVien::KiemChungVien() {
    soLoi = 0;
}

KiemChungVien::~KiemChungVien() {}

void KiemChungVien::nhap() {
    NhanVien::nhap();
    cout << "+ Nhap so loi phat hien: ";
    cin >> soLoi;
}

void KiemChungVien::xuat() {
    NhanVien::xuat();
    cout << "+ Loai nhan vien: Kiem chung vien" << endl;
    cout << "+ So loi phat hien: " << soLoi << endl;
    cout << "+ Luong hang thang: " << luong << "\n";
}

void KiemChungVien::tinhLuong() {
    luong = luongCoBan + (soLoi * 50000);
}

int KiemChungVien::getLoai() {
    return 2; // 2 quy ước là kiểm chứng viên
}