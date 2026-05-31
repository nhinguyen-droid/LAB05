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
    cout << "Nhap tong so luong nhan vien cong ty: ";
    cin >> soLuong;
    danhSach = new NhanVien*[soLuong];

    for (int i = 0; i < soLuong; i++) {
        int chon;
        cout << "\nChon loai nhan vien thu " << i + 1 << " (1: Lap trinh vien, 2: Kiem chung vien): ";
        cin >> chon;

        if (chon == 1) {
            danhSach[i] = new LapTrinhVien();
        } else {
            danhSach[i] = new KiemChungVien();
        }
        danhSach[i]->nhap();
    }
}

void QuanLy::tinhLuongTatCa() {
    for (int i = 0; i < soLuong; i++) {
        danhSach[i]->tinhLuong();
    }
}

void QuanLy::xuatDanhSach() {
    cout << "\nDanh sach nhan vien cong ty: \n";
    for (int i = 0; i < soLuong; i++) {
        danhSach[i]->xuat();
        cout << "\n"; 
    }
}

void QuanLy::xuatNhanVienLuongThapHonTB() {
    if (soLuong == 0) {
        return;
    }

    double tongLuong = 0;
    for (int i = 0; i < soLuong; i++) {
        tongLuong = tongLuong + danhSach[i]->getLuong();
    }
    double luongTB = tongLuong / soLuong;

    cout << "Danh sach nhan vien co luong thap hon muc trung binh (" << luongTB << "): \n";
    bool coNhanVien = false;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLuong() < luongTB) {
            danhSach[i]->xuat();
            cout << "\n";
            coNhanVien = true;
        }
    }
    if (coNhanVien == false) {
        cout << "Khong co nhan vien nao phu hop.\n\n";
    }
}

void QuanLy::xuatNhanVienLuongCaoNhat() {
    double maxLuong = -1;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLuong() > maxLuong) {
            maxLuong = danhSach[i]->getLuong();
        }
    }

    cout << "Nhan vien co luong cao nhat cong ty: \n";
    if (maxLuong == -1) {
        cout << "Danh sach trong.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLuong() == maxLuong) {
                danhSach[i]->xuat();
                cout << "\n";
            }
        }
    }
}

void QuanLy::xuatNhanVienLuongThapNhat() {
    double minLuong = -1;
    bool daTimThay = false;

    for (int i = 0; i < soLuong; i++) {
        if (daTimThay == false) {
            minLuong = danhSach[i]->getLuong();
            daTimThay = true;
        } else {
            if (danhSach[i]->getLuong() < minLuong) {
                minLuong = danhSach[i]->getLuong();
            }
        }
    }

    cout << "Nhan vien co luong thap nhat cong ty: \n";
    if (daTimThay == false) {
        cout << "Danh sach trong.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLuong() == minLuong) {
                danhSach[i]->xuat();
                cout << "\n";
            }
        }
    }
}

void QuanLy::xuatLapTrinhVienLuongCaoNhat() {
    double maxLuong = -1;
    bool daTimThay = false;

    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 1) {
            if (daTimThay == false) {
                maxLuong = danhSach[i]->getLuong();
                daTimThay = true;
            } else {
                if (danhSach[i]->getLuong() > maxLuong) {
                    maxLuong = danhSach[i]->getLuong();
                }
            }
        }
    }

    cout << "Lap trinh vien co luong cao nhat: \n";
    if (daTimThay == false) {
        cout << "Khong co lap trinh vien nao trong danh sach.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 1) {
                if (danhSach[i]->getLuong() == maxLuong) {
                    danhSach[i]->xuat();
                    cout << "\n";
                }
            }
        }
    }
}

void QuanLy::xuatKiemChungVienLuongThapNhat() {
    double minLuong = -1;
    bool daTimThay = false;

    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 2) {
            if (daTimThay == false) {
                minLuong = danhSach[i]->getLuong();
                daTimThay = true;
            } else {
                if (danhSach[i]->getLuong() < minLuong) {
                    minLuong = danhSach[i]->getLuong();
                }
            }
        }
    }

    cout << "Kiem chung vien co luong thap nhat: \n";
    if (daTimThay == false) {
        cout << "Khong co kiem chung vien nao trong danh sach.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 2) {
                if (danhSach[i]->getLuong() == minLuong) {
                    danhSach[i]->xuat();
                    cout << "\n";
                }
            }
        }
    }
}