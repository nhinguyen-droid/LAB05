#include "NhanVien.h"

NhanVien::NhanVien() {
    hoTen = "";
    luong = 0;
}

NhanVien::~NhanVien() {}

void NhanVien::nhap() {
    cout << "+ Nhap ho va ten: ";
    cin.ignore();
    getline(cin, hoTen);
    cout << "+ Nhap thong tin ngay sinh:\n";
    ngaySinh.nhap();
}

void NhanVien::xuat() {
    cout << "+ Ho ten: " << hoTen << endl;
    cout << "+ Ngay sinh: ";
    ngaySinh.xuat();
    cout << endl;
}

CDate NhanVien::getNgaySinhObject() {
    return ngaySinh;
}

long long NhanVien::getLuong() {
    return luong;
}

int NhanVien::getNamSinh() {
    return ngaySinh.getNam();
}

string NhanVien::getHoTen() {
    return hoTen;
}