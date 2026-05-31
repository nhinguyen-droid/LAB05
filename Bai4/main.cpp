#include <iostream>
#include "QuanLy.h"

using namespace std;

int main() {
    QuanLy cty;

    cty.nhapDanhSach();

    cty.tinhLuongTatCa();

    cty.xuatDanhSach();

    cty.xuatNhanVienLuongThapHonTB();

    cty.xuatNhanVienLuongCaoNhat();

    cty.xuatNhanVienLuongThapNhat();

    cty.xuatLapTrinhVienLuongCaoNhat();

    cty.xuatKiemChungVienLuongThapNhat();

    return 0;
}