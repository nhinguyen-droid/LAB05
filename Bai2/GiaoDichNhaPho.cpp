#include "GiaoDichNhaPho.h"

GiaoDichNhaPho::GiaoDichNhaPho() {
    loaiNha = "";
    diaChi = "";
}

GiaoDichNhaPho::~GiaoDichNhaPho() {}

void GiaoDichNhaPho::nhap() {
    GiaoDich::nhap();
    cout << "+ Nhap loai nha (cao cap / thuong): ";
    cin.ignore();
    getline(cin, loaiNha);
    cout << "+ Nhap dia chi: ";
    getline(cin, diaChi);
}

void GiaoDichNhaPho::xuat() {
    GiaoDich::xuat();
    cout << "+ Loai giao dich: Nha pho" << endl;
    cout << "+ Loai nha: " << loaiNha << endl;
    cout << "+ Dia chi: " << diaChi << endl;
    cout << "+ Thanh tien: " << thanhTien << "\n";
}

void GiaoDichNhaPho::tinhThanhTien() {
    if (loaiNha == "cao cap") {
        thanhTien = dienTich * donGia;
    } else {
        thanhTien = dienTich * donGia * 0.9;
    }
}

int GiaoDichNhaPho::getLoai() {
    return 2; // Quy ước 2 là Nhà phố
}