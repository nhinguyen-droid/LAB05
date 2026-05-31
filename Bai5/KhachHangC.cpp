#include "KhachHangC.h"

KhachHangC::KhachHangC() {}

KhachHangC::~KhachHangC() {}

void KhachHangC::tinhTien() {
    double tienHang = soLuong * donGia;
    double tienSauKM = tienHang * 0.5; // Khách hàng đặc biệt giảm 50%
    double thueVAT = tienSauKM * 0.1;

    soTienPhaiTra = tienSauKM + thueVAT;
}