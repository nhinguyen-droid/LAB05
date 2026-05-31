#ifndef GIAODICH_H
#define GIAODICH_H
#include <iostream>
#include <string>
#include "CDate.h"

using namespace std;

// Lớp cha: Đóng vai trò là khuôn mẫu trừu tượng cho mọi loại giao dịch.
class GiaoDich {
protected:
    // Tính đóng gói: Giấu dữ liệu chung của các giao dịch, chỉ cho phép lớp con kế thừa sử dụng trực tiếp.
    string maGiaoDich;
    CDate ngayGiaoDich;
    double donGia;
    double dienTich;
    double thanhTien; 

public:
    GiaoDich();
    virtual ~GiaoDich(); // Hàm hủy ảo giúp dọn dẹp bộ nhớ an toàn cho lớp con.

    // Tính đa hình: Hàm nhập, xuất được khai báo virtual để lớp con tùy biến lại theo đặc điểm riêng.
    virtual void nhap();
    virtual void xuat();

    // Tính trừu tượng: Hàm ảo thuần túy. Bắt buộc lớp con phải tự viết công thức tính thành tiền vì mỗi loại bất động sản có quy tắc tính khác nhau.
    virtual void tinhThanhTien() = 0;
    virtual int getLoai() = 0;

    double getThanhTien();
    CDate getNgayGiaoDich();
};

#endif