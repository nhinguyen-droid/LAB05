#include "QuanLy.h"

QuanLy::QuanLy() {
    danhSach = nullptr;
    x = 0;
    y = 0;
    z = 0;
    tongSoLuong = 0;
}

QuanLy::~QuanLy() {
    if (danhSach != nullptr) {
        for (int i = 0; i < tongSoLuong; i++) {
            delete danhSach[i];
        }
        delete[] danhSach;
    }
}

void QuanLy::xuLyDuLieu() {
    // 1. Đọc dữ liệu từ file INP
    ifstream inFile("XYZ.INP");
    if (!inFile.is_open()) {
        cout << "+ Loi: Khong the mo file XYZ.INP. Vui long kiem tra lai.\n";
        return;
    }

    inFile >> x >> y >> z;
    tongSoLuong = x + y + z;
    danhSach = new KhachHang*[tongSoLuong];
    int index = 0;

    // Đọc liên tục theo thứ tự quy định của đề bài
    for (int i = 0; i < x; i++) {
        danhSach[index] = new KhachHangA();
        danhSach[index]->docFile(inFile);
        index = index + 1;
    }
    
    for (int i = 0; i < y; i++) {
        danhSach[index] = new KhachHangB();
        danhSach[index]->docFile(inFile);
        index = index + 1;
    }

    for (int i = 0; i < z; i++) {
        danhSach[index] = new KhachHangC();
        danhSach[index]->docFile(inFile);
        index = index + 1;
    }
    inFile.close();
    cout << "+ Da doc thanh cong thong tin tu file XYZ.INP\n";

    // 2. Tính tiền cho toàn bộ khách hàng và cộng dồn doanh thu
    double tongDoanhThuCongTy = 0;
    for (int i = 0; i < tongSoLuong; i++) {
        danhSach[i]->tinhTien();
        tongDoanhThuCongTy = tongDoanhThuCongTy + danhSach[i]->getSoTienPhaiTra();
    }

    // 3. Ghi kết quả ra file OUT đúng chuẩn cấu trúc sơ đồ
    ofstream outFile("XYZ.OUT");
    if (!outFile.is_open()) {
        cout << "+ Loi: Khong the tao file XYZ.OUT.\n";
        return;
    }

    // Dòng đầu tiên của OUT
    outFile << x << " " << y << " " << z << "\n";
    
    // Ghi thông tin từng khách hàng (tên và số tiền)
    for (int i = 0; i < tongSoLuong; i++) {
        danhSach[i]->ghiFile(outFile);
    }
    
    // Dòng cuối cùng: tổng tiền công ty thu được
    outFile << tongDoanhThuCongTy << "\n";
    
    outFile.close();
    cout << "+ Da xu ly va xuat ket qua ra file XYZ.OUT thanh cong.\n";
}