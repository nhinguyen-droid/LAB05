#include "CDate.h"

CDate::CDate() {
    ngay = 1;
    thang = 1;
    nam = 2000;
}

CDate::~CDate() {}

void CDate::nhap() {
    cout << "   *Nhap ngay sinh: ";
    cin >> ngay;
    cout << "   *Nhap thang sinh: ";
    cin >> thang;
    cout << "   *Nhap nam sinh: ";
    cin >> nam;
}

void CDate::xuat() {
    cout << ngay << "/" << thang << "/" << nam;
}

int CDate::getNam() {
    return nam;
}

int CDate::soSanh(CDate khac) {
    if (nam < khac.nam) {
        return -1; // Sinh năm nhỏ hơn -> Già hơn
    }
    if (nam > khac.nam) {
        return 1;  // Sinh năm lớn hơn -> Trẻ hơn
    }
    
    // Nếu năm bằng nhau thì xét tiếp tới tháng
    if (thang < khac.thang) {
        return -1;
    }
    if (thang > khac.thang) {
        return 1;
    }
    
    // Nếu tháng cũng bằng nhau thì xét tới ngày
    if (ngay < khac.ngay) {
        return -1;
    }
    if (ngay > khac.ngay) {
        return 1;
    }
    
    // Trùng cả ngày, tháng, năm sinh
    return 0; 
}