#include "NhanVien.h"
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"
#include "QuanLy.h"
#include "CDate.h"
#include <iostream>
using namespace std;

int main() {
    QuanLy ql;

    ql.nhapDanhSach();

    ql.tinhLuongTatCa();

    ql.xuatDanhSach();

    long long tongLuongCongTy = ql.tinhTongLuongCongTy();
    cout << "\nTong luong ma cong ty phai tra cho cac nhan vien: " << tongLuongCongTy << " VND\n";

    ql.nvSXCoLuongThapNhat();
    ql.nvVPCaoTuoiNhat();

    return 0;
}