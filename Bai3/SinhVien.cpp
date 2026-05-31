#include "SinhVien.h"

SinhVien::SinhVien() {
    maSV = "";
    hoTen = "";
    diaChi = "";
    tongTinChi = 0;
    diemTB = 0;
}

SinhVien::~SinhVien() {}

void SinhVien::nhap() {
    cout << "+ Nhap ma sinh vien: ";
    cin >> maSV;
    cout << "+ Nhap ho ten: ";
    cin.ignore();
    getline(cin, hoTen);
    cout << "+ Nhap dia chi: ";
    getline(cin, diaChi);
    cout << "+ Nhap tong so tin chi: ";
    cin >> tongTinChi;
    cout << "+ Nhap diem trung binh: ";
    cin >> diemTB;
}

void SinhVien::xuat() {
    cout << "+ Ma SV: " << maSV << endl;
    cout << "+ Ho ten: " << hoTen << endl;
    cout << "+ Dia chi: " << diaChi << endl;
    cout << "+ Tong tin chi: " << tongTinChi << endl;
    cout << "+ Diem trung binh: " << diemTB << endl;
}

double SinhVien::getDiemTB() {
    return diemTB;
}