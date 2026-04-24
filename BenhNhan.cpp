#include "BenhNhan.h"

BenhNhan::BenhNhan() {
    maBenhNhan = "";
    hoTen = "";
    tuoi = 0;
    gioiTinh = "";
    soDienThoai = "";
}

BenhNhan::BenhNhan(string ma, string ten, int tuoiBN, string gioiTinhBN, string sdt) {
    maBenhNhan = ma;
    hoTen = ten;
    tuoi = tuoiBN;
    gioiTinh = gioiTinhBN;
    soDienThoai = sdt;
}

void BenhNhan::hienThi() const {
    cout << "Ma BN: " << maBenhNhan << "\n";
    cout << "Ho ten: " << hoTen << "\n";
    cout << "Tuoi: " << tuoi << "\n";
    cout << "Gioi tinh: " << gioiTinh << "\n";
    cout << "So dien thoai: " << soDienThoai << "\n";
}

void BenhNhan::nhapThongTin() {
    cout << "Nhap ma benh nhan: ";
    getline(cin, maBenhNhan);
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cin.ignore();
    cout << "Nhap gioi tinh: ";
    getline(cin, gioiTinh);
    cout << "Nhap so dien thoai: ";
    getline(cin, soDienThoai);
}