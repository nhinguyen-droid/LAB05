#include "GiaoDichDat.h"

GiaoDichDat::GiaoDichDat() {
    loaiDat = "";
}

GiaoDichDat::~GiaoDichDat() {}

void GiaoDichDat::nhap() {
    GiaoDich::nhap();
    cout << "+ Nhap loai dat (A, B, C): ";
    cin >> loaiDat;
}

void GiaoDichDat::xuat() {
    GiaoDich::xuat();
    cout << "+ Loai giao dich: Dat" << endl;
    cout << "+ Loai dat: " << loaiDat << endl;
    cout << "+ Thanh tien: " << thanhTien << "\n";
}

void GiaoDichDat::tinhThanhTien() {
    if (loaiDat == "A" || loaiDat == "a") {
        thanhTien = dienTich * donGia * 1.5;
    } 
    else {
        // Áp dụng cho loại B và C
        thanhTien = dienTich * donGia;
    }
}

int GiaoDichDat::getLoai() {
    return 1; // Quy ước 1 là Đất
}