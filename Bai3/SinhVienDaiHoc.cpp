#include "SinhVienDaiHoc.h"

SinhVienDaiHoc::SinhVienDaiHoc() {
    tenLuanVan = "";
    diemLuanVan = 0;
}

SinhVienDaiHoc::~SinhVienDaiHoc() {}

void SinhVienDaiHoc::nhap() {
    SinhVien::nhap();
    cout << "+ Nhap ten luan van: ";
    cin.ignore();
    getline(cin, tenLuanVan);
    cout << "+ Nhap diem luan van: ";
    cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() {
    SinhVien::xuat();
    cout << "+ He dao tao: Dai hoc" << endl;
    cout << "+ Ten luan van: " << tenLuanVan << endl;
    cout << "+ Diem luan van: " << diemLuanVan << endl;
}

bool SinhVienDaiHoc::xetTotNghiep() {
    if (tongTinChi >= 170 && diemTB >= 5 && diemLuanVan >= 5) {
        return true;
    }
    return false;
}

int SinhVienDaiHoc::getLoai() {
    return 2; // 2 là hệ Đại học
}