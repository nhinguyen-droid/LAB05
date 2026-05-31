#include "KhachHangA.h"

KhachHangA::KhachHangA() {}

KhachHangA::~KhachHangA() {}

void KhachHangA::tinhTien() {
    double tienHang = soLuong * donGia;
    double thueVAT = tienHang * 0.1; // Thuế 10%
    soTienPhaiTra = tienHang + thueVAT;
}