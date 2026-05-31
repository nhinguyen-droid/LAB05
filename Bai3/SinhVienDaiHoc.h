#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H
#include "SinhVien.h"
// Tính kế thừa: Lớp SinhVienDaiHoc lấy lại toàn bộ thuộc tính cơ bản từ SinhVien.
// Đây là lớp con cụ thể, đại diện cho hệ sinh viên đại học, có cách xét tốt nghiệp riêng biệt so với các hệ khác.
class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    SinhVienDaiHoc();
    ~SinhVienDaiHoc() override;
    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha.
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    void nhap() override;
    void xuat() override;
    bool xetTotNghiep() override;
    int getLoai() override;
};

#endif