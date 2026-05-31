#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H
#include "SinhVien.h"

// Tính kế thừa: Lớp SinhVienCaoDang lấy lại toàn bộ thuộc tính cơ bản từ SinhVien.
// Đây là lớp con cụ thể, đại diện cho hệ sinh viên cao đẳng, có cách xét tốt nghiệp riêng biệt so với các hệ khác.
class SinhVienCaoDang : public SinhVien {
private:
    double diemThiTN;

public:
    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha.
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    SinhVienCaoDang();
    ~SinhVienCaoDang() override;

    void nhap() override;
    void xuat() override;
    bool xetTotNghiep() override;
    int getLoai() override;
};

#endif