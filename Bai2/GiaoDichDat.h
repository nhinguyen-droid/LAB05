#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H
#include "GiaoDich.h"

// Tính kế thừa: Lớp GiaoDichDat thừa kế các thuộc tính chung từ GiaoDich.
class GiaoDichDat : public GiaoDich {
private:
    string loaiDat; // A, B, hoac C

public:
    GiaoDichDat();
    ~GiaoDichDat() override;

    // Từ khóa override đảm bảo không viết sai tên hàm khi ghi đè hàm ảo của lớp cha.
    void nhap() override;
    void xuat() override;
    void tinhThanhTien() override;
    int getLoai() override;
};

#endif