#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H
#include "NhanVien.h"
// Tính kế thừa: Kế thừa toàn bộ thông tin chung từ lớp NhanVien.
// Đây là lớp con cụ thể, đại diện cho loại nhân viên kiểm chứng viên, có cách tính lương riêng biệt so với các loại khác.
class KiemChungVien : public NhanVien {
private:
    int soLoi;

public:
    KiemChungVien();
    ~KiemChungVien() override;
    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha.
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    void nhap() override;
    void xuat() override;
    void tinhLuong() override;
    int getLoai() override;
};

#endif