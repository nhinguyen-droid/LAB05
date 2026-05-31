#ifndef SINHVIEN_H
#define SINHVIEN_H
#include <iostream>
#include <string>

using namespace std;
// Lớp SinhVien là lớp cha trừu tượng, định nghĩa các thuộc tính và phương thức chung cho tất cả các hệ sinh viên.
// Tính trừu tượng: Lớp SinhVien chứa hàm ảo thuần túy, đóng vai trò làm khung chuẩn chung, không thể tạo đối tượng trực tiếp.
class SinhVien {
protected:
    // Tính đóng gói: Protected giữ dữ liệu an toàn khỏi sự truy cập tự do từ bên ngoài, nhưng vẫn cho phép các lớp con kế thừa và sử dụng trực tiếp mà không cần thông qua getter/setter
    // Khác với private, protected cho phép các lớp con truy cập trực tiếp vào các thuộc tính này mà không cần thông qua getter/setter, giúp mã nguồn ngắn gọn hơn khi các lớp con cần sử dụng nhiều lần.
    string maSV;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTB;

public:
    SinhVien();
    virtual ~SinhVien();

    // Tính đa hình: Hàm ảo để các lớp con tự ghi đè lại cách nhập xuất riêng.
    virtual void nhap();
    virtual void xuat();

    // Hàm ảo thuần túy: Mỗi hệ sinh viên có cách xét tốt nghiệp hoàn toàn khác nhau.
    virtual bool xetTotNghiep() = 0;
    
    // Phân loại hệ đào tạo
    virtual int getLoai() = 0; 

    double getDiemTB();
};

#endif