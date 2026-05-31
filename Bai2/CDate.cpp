#include "CDate.h"

CDate::CDate() {
    ngay = 1;
    thang = 1;
    nam = 2000;
}

CDate::~CDate() {}

void CDate::nhap() {
    cout << "   *Nhap ngay: ";
    cin >> ngay;
    cout << "   *Nhap thang: ";
    cin >> thang;
    cout << "   *Nhap nam: ";
    cin >> nam;
}

void CDate::xuat() {
    cout << ngay << "/" << thang << "/" << nam;
}

int CDate::getThang() {
    return thang;
}

int CDate::getNam() {
    return nam;
}