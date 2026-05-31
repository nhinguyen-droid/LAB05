#include "NhanVienVanPhong.h"

NhanVienVanPhong::NhanVienVanPhong() {
    soNgayLamViec = 0;
}

NhanVienVanPhong::~NhanVienVanPhong() {}

void NhanVienVanPhong::nhap() {
    // Tái sử dụng mã nguồn: Gọi lại hàm nhập của lớp cha để nhập tên và ngày sinh trước
    NhanVien::nhap();
    cout << "+ Nhap so ngay lam viec: ";
    cin >> soNgayLamViec;
}

void NhanVienVanPhong::xuat() {
    NhanVien::xuat(); // Gọi lại hàm xuất của lớp cha
    cout << "+ Loai: Van phong" << endl;
    cout << "+ So ngay lam viec: " << soNgayLamViec << endl;
    cout << "+ Luong: " << luong << " VND\n";
  
}

void NhanVienVanPhong::tinhLuong() {
    // Công thức tính lương của nhân viên văn phòng: số ngày làm việc * 100.000
    luong = (long long)soNgayLamViec * 100000;
}

int NhanVienVanPhong::getLoai() {
    return 1; // Quy ước 1 đại diện cho Nhân viên văn phòng
}