#include "QuanLy.h"

QuanLy::QuanLy() {
    danhSach = nullptr;
    soLuong = 0;
}

QuanLy::~QuanLy() {
    if (danhSach != nullptr) {
        for (int i = 0; i < soLuong; i++) {
            delete danhSach[i];
        }
        delete[] danhSach;
    }
}

void QuanLy::nhapDanhSach() {
    cout << "Nhap tong so luong giao dich: ";
    cin >> soLuong;
    danhSach = new GiaoDich*[soLuong];

    for (int i = 0; i < soLuong; i++) {
        int chon;
        cout << "\nChon loai giao dich thu " << i + 1 << " (1: Dat, 2: Nha pho, 3: Chung cu): ";
        cin >> chon;

        if (chon == 1) {
            danhSach[i] = new GiaoDichDat();
        } else if (chon == 2) {
            danhSach[i] = new GiaoDichNhaPho();
        } else {
            danhSach[i] = new GiaoDichChungCu();
        }
        danhSach[i]->nhap();
    }
}

void QuanLy::tinhToanThanhTienTatCa() {
    for (int i = 0; i < soLuong; i++) {
        danhSach[i]->tinhThanhTien();
    }
}

void QuanLy::thongKeSoLuongTungLoai() {
    int demDat = 0, demNhaPho = 0, demChungCu = 0;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 1) {
            demDat = demDat + 1;
        } else if (danhSach[i]->getLoai() == 2) {
            demNhaPho = demNhaPho + 1;
        } else if (danhSach[i]->getLoai() == 3) {
            demChungCu = demChungCu + 1;
        }
    }
    cout << "\nThong ke so luong giao dich: \n";
    cout << "+ Giao dich Dat: " << demDat << "\n";
    cout << "+ Giao dich Nha pho: " << demNhaPho << "\n";
    cout << "+ Giao dich Chung cu: " << demChungCu << "\n";
}

void QuanLy::tinhTrungBinhChungCu() {
    double tongTien = 0;
    int dem = 0;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 3) {
            tongTien = tongTien + danhSach[i]->getThanhTien();
            dem = dem + 1;
        }
    }
    cout << "\nTrung binh thanh tien cua giao dich Chung cu: ";
    if (dem > 0) {
        cout << tongTien / dem << "\n";
    } else {
        cout << "0 (Khong co giao dich chung cu nao)\n";
    }
}

void QuanLy::timNhaPhoGiaTriCaoNhat() {
    double maxTien = -1;
    bool daTimThay = false;

    // Vòng 1: Tìm mức giá trị cao nhất
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 2) {
            if (!daTimThay) {
                maxTien = danhSach[i]->getThanhTien();
                daTimThay = true;
            } else {
                if (danhSach[i]->getThanhTien() > maxTien) {
                    maxTien = danhSach[i]->getThanhTien();
                }
            }
        }
    }

  
    cout << "\nGiao dich Nha pho co tri gia cao nhat: \n";
    if (!daTimThay) {
        cout << "Khong co giao dich nha pho nao.\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 2) {
                if (danhSach[i]->getThanhTien() == maxTien) {
                    danhSach[i]->xuat();
                }
            }
        }
    }
}

void QuanLy::xuatGiaoDichThang12Nam2024() {
    cout << "\nDanh sach giao dich thang 12 nam 2024: \n";
    bool coGiaoDich = false;
    for (int i = 0; i < soLuong; i++) {
        int thang = danhSach[i]->getNgayGiaoDich().getThang();
        int nam = danhSach[i]->getNgayGiaoDich().getNam();
        
        if (thang == 12 && nam == 2024) {
            danhSach[i]->xuat();
            coGiaoDich = true;
        }
    }
    if (!coGiaoDich) {
        cout << "Khong co giao dich nao phu hop.\n";
    }
}