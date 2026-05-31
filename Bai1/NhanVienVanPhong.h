#ifndef NHANVIENVANPHONG_H
#define NHANVIENVANPHONG_H
#include "NhanVien.h"

// Lớp con: NhanVienVanPhong kế thừa public từ lớp cha NhanVien.
// Tính kế thừa: Tự động nhận lại toàn bộ thuộc tính hoTen, ngaySinh, luong và các phương thức từ NhanVien.
class NhanVienVanPhong : public NhanVien {
private:
    // Tính đóng gói: Thuộc tính này là đặc thù riêng của nhân viên văn phòng, được bảo vệ trong vùng private.
    int soNgayLamViec;

public:
    NhanVienVanPhong();
    ~NhanVienVanPhong() override; // Ghi đè hàm hủy

    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha. 
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    void nhap() override;
    void xuat() override;
    
    // Hiện thực hóa hàm ảo thuần túy của lớp cha.
    void tinhLuong() override;
    int getLoai() override;
};

#endif