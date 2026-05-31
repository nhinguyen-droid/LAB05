#ifndef CDATE_H
#define CDATE_H
#include <iostream>

using namespace std;

class CDate {
private:
    int ngay;
    int thang;
    int nam;

public:
    CDate();
    ~CDate();
    void nhap();
    void xuat();
    int getThang();
    int getNam();
};

#endif