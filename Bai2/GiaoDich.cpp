#include "GiaoDich.h"

GiaoDich::GiaoDich() {
    maGiaoDich = "";
    donGia = 0;
    dienTich = 0;
    thanhTien = 0;
}

GiaoDich::~GiaoDich() {}

void GiaoDich::nhap() {
    cout << "+ Nhap ma giao dich: ";
    cin.ignore();
    getline(cin, maGiaoDich);
    cout << "+ Nhap ngay giao dich:\n";
    ngayGiaoDich.nhap();
    cout << "+ Nhap don gia: ";
    cin >> donGia;
    cout << "+ Nhap dien tich: ";
    cin >> dienTich;
}

void GiaoDich::xuat() {
    cout << "+ Ma GD: " << maGiaoDich << endl;
    cout << "+ Ngay GD: ";
    ngayGiaoDich.xuat();
    cout << endl;
    cout << "+ Don gia: " << donGia << endl;
    cout << "+ Dien tich: " << dienTich << endl;
}

double GiaoDich::getThanhTien() {
    return thanhTien;
}

CDate GiaoDich::getNgayGiaoDich() {
    return ngayGiaoDich;
}