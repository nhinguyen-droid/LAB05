#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <iostream>
#include <string>

using namespace std;

// Tính trừu tượng: Lớp NhanVien đóng vai trò là khung chuẩn chung cho các loại nhân viên.
// Đây là lớp cha trừu tượng (Abstract Class)
class NhanVien {
protected:
    // Tính đóng gói: Che giấu dữ liệu dùng chung, chỉ cho các lớp con kế thừa sử dụng trực tiếp.
    string maNV;
    string hoTen;
    int tuoi;
    string sdt;
    string email;
    double luongCoBan;
    double luong; // Lương thực tế lãnh hàng tháng

public:
    NhanVien();
    virtual ~NhanVien();

    // Tính đa hình: Khai báo hàm ảo để các lớp con tự định nghĩa lại cách nhập/xuất chi tiết.
    virtual void nhap();
    virtual void xuat();

    // Hàm ảo thuần túy: Mỗi loại nhân viên có cách tính lương khác nhau, bắt buộc lớp con phải tự viết.
    virtual void tinhLuong() = 0;
    virtual int getLoai() = 0; // Để phân biệt lập trình viên và kiểm chứng viên

    double getLuong();
};

#endif