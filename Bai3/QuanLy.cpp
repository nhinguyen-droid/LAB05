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
    cout << "Nhap tong so luong sinh vien: ";
    cin >> soLuong;
    danhSach = new SinhVien*[soLuong];

    for (int i = 0; i < soLuong; i++) {
        int chon;
        cout << "\nNhap thong tin cho sinh vien thu " << i + 1 << ":\n";
        cout << "\nChon he sinh vien thu " << i + 1 << " (1: Cao dang, 2: Dai hoc): ";
        cin >> chon;

        if (chon == 1) {
            danhSach[i] = new SinhVienCaoDang();
        } else {
            danhSach[i] = new SinhVienDaiHoc();
        }
        danhSach[i]->nhap();
    }
}

void QuanLy::xuatDanhSach() {
    cout << "\nDanh sach cac sinh vien: \n";
    for (int i = 0; i < soLuong; i++) {
        cout << "Thong tin sinh vien thu " << i + 1 << ":\n";
        danhSach[i]->xuat();
        cout << "\n"; 
    }
}

void QuanLy::xuatDanhSachTotNghiep() {
    cout << "Danh sach sinh vien du dieu kien tot nghiep: \n";
    bool coSV = false;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->xetTotNghiep() == true) {
            danhSach[i]->xuat();
            cout << "\n";
            coSV = true;
        }
    }
    if (coSV == false) cout << "Khong co sinh vien nao du dieu kien.\n\n";
}

void QuanLy::xuatDanhSachKhongTotNghiep() {
    cout << "Danh sach sinh vien khong du dieu kien tot nghiep: \n";
    bool coSV = false;
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->xetTotNghiep() == false) {
            danhSach[i]->xuat();
            cout << "\n";
            coSV = true;
        }
    }
    if (coSV == false) cout << "Tat ca sinh vien deu du dieu kien.\n\n";
}

void QuanLy::timDaiHocDiemTBCaoNhat() {
    double maxDTB = -1;
    bool daTimThay = false;

    // Quét lần 1: Tìm điểm số cao nhất
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 2) {
            if (daTimThay == false) {
                maxDTB = danhSach[i]->getDiemTB();
                daTimThay = true;
            } else {
                if (danhSach[i]->getDiemTB() > maxDTB) {
                    maxDTB = danhSach[i]->getDiemTB();
                }
            }
        }
    }

    cout << "Sinh vien Dai hoc co diem trung binh cao nhat: \n";
    if (daTimThay == false) {
        cout << "Khong co sinh vien he Dai hoc trong danh sach.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 2) {
                if (danhSach[i]->getDiemTB() == maxDTB) {
                    danhSach[i]->xuat();
                    cout << "\n";
                }
            }
        }
    }
}

void QuanLy::timCaoDangDiemTBCaoNhat() {
    double maxDTB = -1;
    bool daTimThay = false;

    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->getLoai() == 1) {
            if (daTimThay == false) {
                maxDTB = danhSach[i]->getDiemTB();
                daTimThay = true;
            } else {
                if (danhSach[i]->getDiemTB() > maxDTB) {
                    maxDTB = danhSach[i]->getDiemTB();
                }
            }
        }
    }

    cout << "Sinh vien Cao dang co diem trung binh cao nhat: \n";
    if (daTimThay == false) {
        cout << "Khong co sinh vien he Cao dang trong danh sach.\n\n";
    } else {
        for (int i = 0; i < soLuong; i++) {
            if (danhSach[i]->getLoai() == 1) {
                if (danhSach[i]->getDiemTB() == maxDTB) {
                    danhSach[i]->xuat();
                    cout << "\n";
                }
            }
        }
    }
}

void QuanLy::thongKeKhongTotNghiep() {
    int demCaoDang = 0;
    int demDaiHoc = 0;

    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i]->xetTotNghiep() == false) {
            if (danhSach[i]->getLoai() == 1) {
                demCaoDang = demCaoDang + 1;
            } else {
                demDaiHoc = demDaiHoc + 1;
            }
        }
    }

    cout << "Thong ke so luong sinh vien khong du dieu kien tot nghiep: \n";
    cout << "+ He Cao dang: " << demCaoDang << "\n";
    cout << "+ He Dai hoc: " << demDaiHoc << "\n\n";
}