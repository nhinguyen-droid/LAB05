#ifndef NHANVIENSANXUAT_H
#define NHANVIENSANXUAT_H
#include "NhanVien.h"

// Lớp con: NhanVienSanXuat kế thừa public từ lớp cha NhanVien.
// Tính kế thừa: Tự động nhận lại toàn bộ thuộc tính hoTen, ngaySinh, luong và các phương thức từ NhanVien.
class NhanVienSanXuat : public NhanVien {
private:
    long long luongCanBan;
    int soSanPham;

public:
    NhanVienSanXuat();
    ~NhanVienSanXuat() override;
    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha.
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    void nhap() override;
    void xuat() override;
    void tinhLuong() override;
    int getLoai() override;
};

#endif