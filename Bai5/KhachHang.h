#ifndef KHACHHANG_H
#define KHACHHANG_H
#include <iostream>
#include <string>
#include <fstream> // Thư viện để làm việc với file

using namespace std;

// Tính trừu tượng: Lớp KhachHang là lớp cơ sở trừu tượng chứa các thuộc tính chung và hàm ảo thuần túy.
// Đây là lớp cha, không thể tạo đối tượng trực tiếp từ lớp này, mà chỉ có thể tạo đối tượng từ các lớp con kế thừa và định nghĩa lại các hàm ảo.
class KhachHang {
protected:
    // Tính đóng gói: Các thuộc tính được bảo vệ, chỉ cho phép lớp con truy cập trực tiếp.
    string tenKH;
    double soLuong;
    double donGia;
    double soTienPhaiTra;

public:
    KhachHang();
    virtual ~KhachHang();

    // Tính đa hình: Khai báo hàm ảo để các lớp con tự định nghĩa lại cách đọc/ghi file riêng biệt.
    virtual void docFile(ifstream& in);
    virtual void ghiFile(ofstream& out);

    // Hàm ảo thuần túy: Ép buộc các lớp con phải tự viết công thức tính tiền.
    virtual void tinhTien() = 0;

    double getSoTienPhaiTra();
};

#endif