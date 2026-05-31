#include "KhachHang.h"

KhachHang::KhachHang() {
    tenKH = "";
    soLuong = 0;
    donGia = 0;
    soTienPhaiTra = 0;
}

KhachHang::~KhachHang() {}

void KhachHang::docFile(ifstream& in) {
    // Lệnh in >> ws giúp xóa bỏ các khoảng trắng hoặc dấu xuống dòng thừa trước khi đọc chuỗi
    in >> ws; 
    getline(in, tenKH);
    in >> soLuong;
    in >> donGia;
}

void KhachHang::ghiFile(ofstream& out) {
    out << tenKH << "\n";
    // Xuất số tiền theo đúng định dạng yêu cầu trong file OUT
    out << soTienPhaiTra << "\n"; 
}

double KhachHang::getSoTienPhaiTra() {
    return soTienPhaiTra;
}