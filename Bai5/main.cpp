#include <iostream>
#include "QuanLy.h"

using namespace std;

int main() {
    QuanLy congTyXYZ;

    // Toàn bộ logic đọc file, tính toán và xuất file đều được đóng gói gọn gàng
    cout << "\nChuong trinh quan ly mua hang cong ty XYZ:\n";
    congTyXYZ.xuLyDuLieu();
    cout << "Ket thuc chuong trinh.\n\n";

    return 0;
}