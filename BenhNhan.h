#ifndef BENHNHAN_H
#define BENHNHAN_H

#include <string>
#include <iostream>
using namespace std;

struct BenhNhan {
    string maBenhNhan;      // Mã bệnh nhân
    string hoTen;           // Họ tên
    int tuoi;              // Tuổi
    string gioiTinh;       // Giới tính
    string soDienThoai;    // Số điện thoại
    
    // Constructor
    BenhNhan();
    BenhNhan(string ma, string ten, int tuoiBN, string gioiTinhBN, string sdt);
    
    // Hiển thị thông tin bệnh nhân
    void hienThi() const;
    
    // Nhập thông tin bệnh nhân
    void nhapThongTin();
};

#endif