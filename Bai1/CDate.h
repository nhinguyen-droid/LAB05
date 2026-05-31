#ifndef CDATE_H
#define CDATE_H
#include <iostream>

using namespace std;

// Lớp này dùng để quản lý ngày tháng năm sinh
class CDate {
private:
    // Tính đóng gói: Giấu các thuộc tính ngày, tháng, năm không cho bên ngoài sửa đổi tự do
    int ngay;
    int thang;
    int nam;

public:
    CDate();
    ~CDate();
    void nhap();
    void xuat();
    int getNam(); // Getter dùng để lấy năm sinh phục vụ việc tính tuổi vì năm sinh nằm trong private, không thể truy cập trực tiếp từ bên ngoài.
    int soSanh(CDate khac);
};

#endif