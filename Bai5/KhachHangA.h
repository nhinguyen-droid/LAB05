#ifndef KHACHHANGA_H
#define KHACHHANGA_H
#include "KhachHang.h"

// Tính kế thừa: Kế thừa toàn bộ khung dữ liệu từ lớp KhachHang
class KhachHangA : public KhachHang {
public:
    KhachHangA();
    ~KhachHangA() override;
    // Từ khóa override: Báo cho trình biên dịch biết hàm này có nhiệm vụ ghi đè hàm ảo từ lớp cha.
    // Nếu ta viết sai tên hàm hoặc sai tham số, trình biên dịch sẽ báo lỗi ngay lập tức để tránh sai sót.
    void tinhTien() override;
};

#endif