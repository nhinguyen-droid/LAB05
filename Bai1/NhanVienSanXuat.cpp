#include "NhanVienSanXuat.h"

NhanVienSanXuat::NhanVienSanXuat() {
    luongCanBan = 0;
    soSanPham = 0;
}

NhanVienSanXuat::~NhanVienSanXuat() {}

void NhanVienSanXuat::nhap() {
    NhanVien::nhap(); // Gọi hàm nhập thông tin chung từ lớp cha
    cout << "+ Nhap luong can ban: ";
    cin >> luongCanBan;
    cout << "+ Nhap so san pham: ";
    cin >> soSanPham;
}

void NhanVienSanXuat::xuat() {
    NhanVien::xuat();
    cout << "+ Loai: San xuat" << endl;
    cout << "+ So san pham: " << soSanPham << endl;
    cout << "+ Luong: " << luong << " VND\n";
}

void NhanVienSanXuat::tinhLuong() {
    // Công thức tính lương của nhân viên sản xuất: lương căn bản + số sản phẩm * 5.000
    luong = luongCanBan + ((long long)soSanPham * 5000);
}

int NhanVienSanXuat::getLoai() {
    return 2; // Quy ước 2 đại diện cho Nhân viên sản xuất
}