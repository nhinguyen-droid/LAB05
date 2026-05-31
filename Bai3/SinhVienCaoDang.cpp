#include "SinhVienCaoDang.h"

SinhVienCaoDang::SinhVienCaoDang() {
    diemThiTN = 0;
}

SinhVienCaoDang::~SinhVienCaoDang() {}

void SinhVienCaoDang::nhap() {
    SinhVien::nhap();
    cout << "+ Nhap diem thi tot nghiep: ";
    cin >> diemThiTN;
}

void SinhVienCaoDang::xuat() {
    SinhVien::xuat();
    cout << "+ He dao tao: Cao dang" << endl;
    cout << "+ Diem thi tot nghiep: " << diemThiTN << endl;
}

bool SinhVienCaoDang::xetTotNghiep() {
    if (tongTinChi >= 120 && diemTB >= 5 && diemThiTN >= 5) {
        return true;
    }
    return false;
}

int SinhVienCaoDang::getLoai() {
    return 1; // 1 là hệ Cao đẳng
}