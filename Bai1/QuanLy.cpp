#include "QuanLy.h"

QuanLy::QuanLy() {
    danhSach = nullptr;
    soLuong = 0;
}

QuanLy::~QuanLy() {
    if (danhSach != nullptr) {
        for (int i = 0; i < soLuong; i++) {
            delete danhSach[i]; // Giải phóng từng vùng nhớ đối tượng con được cấp phát động
        }
        delete[] danhSach; // Giải phóng mảng con trỏ lớn
    }
}

void QuanLy::nhapDanhSach() {
    cout << "Nhap tong so luong nhan vien trong cong ty: ";
    cin >> soLuong;

    danhSach = new NhanVien*[soLuong];

    for (int i = 0; i < soLuong; i++) {
        int chon;
        cout << "\nNhap thong tin cho nhan vien thu " << i + 1 << ":\n";
        cout << "+ Chon loai nhan vien thu " << i + 1 << " (1: Van phong, 2: San xuat): ";
        cin >> chon;
        
        if (chon == 1) {
            danhSach[i] = new NhanVienVanPhong();
        } else {
            danhSach[i] = new NhanVienSanXuat();
        }

        // Tính đa hình tại thời điểm chạy (Runtime Polymorphism):
        // Con trỏ danhSach[i] kiểu dữ liệu là lớp cha (NhanVien*), nhưng chương trình sẽ tự động biết 
        // để gọi đúng hàm nhap() của NhanVienVanPhong hoặc NhanVienSanXuat nhờ vào từ khóa virtual.
        danhSach[i]->nhap();
    }
}

void QuanLy::tinhLuongTatCa() {
    for (int i = 0; i < soLuong; i++) {
        danhSach[i]->tinhLuong(); // Đa hình gọi đúng công thức tính toán lương của từng loại
    }
}

void QuanLy::xuatDanhSach() {
    cout << "\nDanh sach thong tin nhan vien\n";
  
    for (int i = 0; i < soLuong; i++) {
        cout << "Thong tin cua nhan vien thu " << i + 1 << ":\n";
        danhSach[i]->xuat();
        cout <<endl;
    }
}

long long QuanLy::tinhTongLuongCongTy() {
    long long tong = 0;
    for (int i = 0; i < soLuong; i++) {
        tong = tong + danhSach[i]->getLuong();
    }
    return tong;
}

void QuanLy::nvSXCoLuongThapNhat() {
    long long minLuong = -1;
    bool daTimThay = false;


    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 2) {
            if (!daTimThay) {
                minLuong = danhSach[i]->getLuong();
                daTimThay = true;
            } else {
                if (danhSach[i]->getLuong() < minLuong) {
                    minLuong = danhSach[i]->getLuong();
                }
            }
        }
    }


    cout << "\nDanh sach nhan vien san xuat co luong thap nhat: \n";
    if (!daTimThay) {
        cout << "Khong co nhan vien san xuat nao trong danh sach.\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 2) {
                if (danhSach[i]->getLuong() == minLuong) {
                    danhSach[i]->xuat();
                    cout << endl;
                }
            }
        }
    }
}

void QuanLy::nvVPCaoTuoiNhat() {
    NhanVien* giaNhat = nullptr;

    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 1) {
            if (giaNhat == nullptr) {
                giaNhat = danhSach[i];
            } else {
                // Gọi hàm soSanh từ đối tượng CDate, trả về -1 nghĩa là danhSach[i] sinh trước giaNhat
                int ketQua = danhSach[i]->getNgaySinhObject().soSanh(giaNhat->getNgaySinhObject());
                if (ketQua == -1) {
                    giaNhat = danhSach[i];
                }
            }
        }
    }

   
    cout << "\nDanh sach nhan vien van phong cao tuoi nhat: \n";
    if (giaNhat == nullptr) {
        cout << "Khong co nhan vien van phong nao trong danh sach.\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 1) {
                int ketQua = danhSach[i]->getNgaySinhObject().soSanh(giaNhat->getNgaySinhObject());
                // Nếu kết quả so sánh bằng 0 (trùng khớp hoàn toàn ngày/tháng/năm) thì in ra
                if (ketQua == 0) {
                    danhSach[i]->xuat();
                    cout << endl;
                }
            }
        }
    }
}