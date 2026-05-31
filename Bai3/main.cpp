#include <iostream>
#include "QuanLy.h"

using namespace std;

int main() {
    QuanLy UIT;

    UIT.nhapDanhSach();

    UIT.xuatDanhSach();

    UIT.xuatDanhSachTotNghiep();

    UIT.xuatDanhSachKhongTotNghiep();

    UIT.timDaiHocDiemTBCaoNhat();

    UIT.timCaoDangDiemTBCaoNhat();

    UIT.thongKeKhongTotNghiep();

    return 0;
}