#ifndef PHIEUKHAM_H
#define PHIEUKHAM_H

#include <string>
#include <iostream>
#include "BenhNhan.h"
using namespace std;

struct PhieuKham {
    string maPhieuKham;     // Mã phiếu khám
    string maBenhNhan;      // Mã bệnh nhân
    BenhNhan benhNhan;      // Thông tin bệnh nhân
    string tenBenh;         // Tên bệnh
    string ngayKham;        // Ngày khám (dd/mm/yyyy)
    float chiPhiKham;       // Chi phí khám
    
    // Constructor
    PhieuKham();
    PhieuKham(string maPhieu, string maBN, BenhNhan bn, string benh, string ngay, float chiPhi);
    
    // Hiển thị thông tin phiếu khám
    void hienThi() const;
    
    // Nhập thông tin phiếu khám
    void nhapThongTin();
};

#endif