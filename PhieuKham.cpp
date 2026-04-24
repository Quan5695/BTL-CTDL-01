#include "PhieuKham.h"

PhieuKham::PhieuKham() {
    maPhieuKham = "";
    maBenhNhan = "";
    tenBenh = "";
    ngayKham = "";
    chiPhiKham = 0.0;
}

PhieuKham::PhieuKham(string maPhieu, string maBN, BenhNhan bn, string benh, string ngay, float chiPhi) {
    maPhieuKham = maPhieu;
    maBenhNhan = maBN;
    benhNhan = bn;
    tenBenh = benh;
    ngayKham = ngay;
    chiPhiKham = chiPhi;
}

void PhieuKham::hienThi() const {
    cout << "\n======= THONG TIN PHIEU KHAM =======\n";
    cout << "Ma phieu kham: " << maPhieuKham << "\n";
    cout << "Ma benh nhan: " << maBenhNhan << "\n";
    cout << "Ten benh: " << tenBenh << "\n";
    cout << "Ngay kham: " << ngayKham << "\n";
    cout << "Chi phi: " << chiPhiKham << " VND\n";
    cout << "Thong tin benh nhan:\n";
    benhNhan.hienThi();
    cout << "==================================\n";
}

void PhieuKham::nhapThongTin() {
    cout << "Nhap ma phieu kham: ";
    getline(cin, maPhieuKham);
    
    cout << "\n--- Thong tin benh nhan ---\n";
    benhNhan.nhapThongTin();
    maBenhNhan = benhNhan.maBenhNhan;
    
    cout << "Nhap ten benh: ";
    getline(cin, tenBenh);
    cout << "Nhap ngay kham (dd/mm/yyyy): ";
    getline(cin, ngayKham);
    cout << "Nhap chi phi kham: ";
    cin >> chiPhiKham;
    cin.ignore();
}