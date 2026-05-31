#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <iostream>
#include <string>
#include "CDate.h"

using namespace std;

// Lớp cha: Đóng vai trò làm bộ khung chuẩn chung cho tất cả các loại nhân viên.
// Tính trừu tượng: Lớp này chứa hàm ảo thuần túy nên nó là lớp trừu tượng (Abstract Class), không thể tạo trực tiếp đối tượng từ lớp này.
class NhanVien {
protected: 
    // Tính đóng gói: Dùng protected để giấu dữ liệu với thế giới bên ngoài, nhưng các lớp con kế thừa từ nó vẫn có thể truy cập trực tiếp.
    string hoTen;
    CDate ngaySinh; 
    long long luong;

public:
    NhanVien();
    
    // Từ khóa virtual ở hàm hủy rất quan trọng: Đảm bảo khi ta xóa một con trỏ lớp cha đang trỏ tới đối tượng lớp con, hàm hủy của lớp con sẽ được gọi trước, sau đó mới tới hàm hủy lớp cha, tránh việc rò rỉ bộ nhớ (memory leak).
    virtual ~NhanVien();

    // Tính đa hình: Các hàm nhập xuất được khai báo virtual để lớp con ghi đè lại hành vi cụ thể của chúng.
    virtual void nhap();
    virtual void xuat();

    // Hàm ảo thuần túy: Bắt buộc tất cả các lớp con kế thừa phải tự định nghĩa lại cách tính toán, vì mỗi loại nhân viên có một công thức tính lương hoàn toàn khác nhau.
    virtual void tinhLuong() = 0;

    // Hàm ảo thuần túy để nhận diện loại nhân viên mà không cần ép kiểu phức tạp.
    virtual int getLoai() = 0; 

    // Các phương thức getter để lấy dữ liệu từ vùng protected ra bên ngoài khi cần thiết.
    long long getLuong(); 
    int getNamSinh();
    string getHoTen();

    CDate getNgaySinhObject();
};

#endif