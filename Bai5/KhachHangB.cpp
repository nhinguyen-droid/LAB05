#include "KhachHangB.h"

KhachHangB::KhachHangB() {
    soNamThanThiet = 0;
}

KhachHangB::~KhachHangB() {}

void KhachHangB::docFile(ifstream& in) {
    // Gọi lại hàm đọc file của lớp cha để đọc 3 thông tin cơ bản trước
    KhachHang::docFile(in);
    // Sau đó đọc thêm thông tin đặc thù của khách hàng loại B
    in >> soNamThanThiet;
}

void KhachHangB::tinhTien() {
    double phanTramKM = soNamThanThiet * 0.05;
    
    // Khống chế mức khuyến mãi tối đa là 50% (0.5)
    if (phanTramKM > 0.5) {
        phanTramKM = 0.5;
    }

    double tienHang = soLuong * donGia;
    double tienSauKM = tienHang * (1.0 - phanTramKM);
    double thueVAT = tienSauKM * 0.1; // Tính VAT trên giá trị đã trừ khuyến mãi

    soTienPhaiTra = tienSauKM + thueVAT;
}