#include "NhanVien.h"

NhanVien::NhanVien() {
    maNV = "";
    hoTen = "";
    tuoi = 0;
    sdt = "";
    email = "";
    luongCoBan = 0;
    luong = 0;
}

NhanVien::~NhanVien() {}

void NhanVien::nhap() {
    cout << "+ Nhap ma nhan vien: ";
    cin >> maNV;
    cout << "+ Nhap ho ten: ";
    cin.ignore();
    getline(cin, hoTen);
    cout << "+ Nhap tuoi: ";
    cin >> tuoi;
    cout << "+ Nhap so dien thoai: ";
    cin >> sdt;
    cout << "+ Nhap email: ";
    cin >> email;
    cout << "+ Nhap luong co ban: ";
    cin >> luongCoBan;
}

void NhanVien::xuat() {
    cout << "+ Ma nhan vien: " << maNV << endl;
    cout << "+ Ho ten: " << hoTen << endl;
    cout << "+ Tuoi: " << tuoi << endl;
    cout << "+ So dien thoai: " << sdt << endl;
    cout << "+ Email: " << email << endl;
    cout << "+ Luong co ban: " << luongCoBan << endl;
}

double NhanVien::getLuong() {
    return luong;
}