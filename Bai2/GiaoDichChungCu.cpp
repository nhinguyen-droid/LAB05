#include "GiaoDichChungCu.h"

GiaoDichChungCu::GiaoDichChungCu() {
    maCan = "";
    viTriTang = 0;
}

GiaoDichChungCu::~GiaoDichChungCu() {}

void GiaoDichChungCu::nhap() {
    GiaoDich::nhap();
    cout << "+ Nhap ma can ho: ";
    cin >> maCan;
    cout << "+ Nhap vi tri tang: ";
    cin >> viTriTang;
}

void GiaoDichChungCu::xuat() {
    GiaoDich::xuat();
    cout << "+ Loai GD: Chung cu" << endl;
    cout << "+ Ma can: " << maCan << endl;
    cout << "+ Tang: " << viTriTang << endl;
    cout << "+ Thanh tien: " << thanhTien << "\n";
}

void GiaoDichChungCu::tinhThanhTien() {
    if (viTriTang == 1) {
        thanhTien = dienTich * donGia * 2;
    } else if (viTriTang >= 15) {
        thanhTien = dienTich * donGia * 1.2;
    } else {
        thanhTien = dienTich * donGia;
    }
}

int GiaoDichChungCu::getLoai() {
    return 3; // Quy ước 3 là Chung cư
}