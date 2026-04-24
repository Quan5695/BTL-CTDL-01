#ifndef DANHSACHLIENKET_H
#define DANHSACHLIENKET_H

#include "PhieuKham.h"
#include <vector>

// Node của danh sách liên kết đơn
struct Node {
    PhieuKham duLieu;
    Node* tiepTheo;
    
    Node();
    Node(PhieuKham phieuKham);
};

// Class quản lý danh sách liên kết đơn
class DanhSachLienKet {
private:
    Node* dau;
    
public:
    // Constructor & Destructor
    DanhSachLienKet();
    ~DanhSachLienKet();
    
    // Các phép toán cơ bản
    void themDau(PhieuKham phieuKham);
    void themCuoi(PhieuKham phieuKham);
    bool xoaNode(string maPhieuKham);
    bool capNhatNode(string maPhieuKham, PhieuKham phieuKhamMoi);
    void xoaTatCa();
    
    // Hiển thị
    void hienThiTatCa() const;
    bool laDanhSachRong() const;
    
    // Chức năng tìm kiếm (tìm kiếm - ít nhất 2)
    Node* timTheoMaPhieuKham(string maPhieuKham) const;
    vector<Node*> timTheoTenBenhNhan(string tenBenhNhan) const;
    
    // Chức năng sắp xếp (sắp xếp - ít nhất 4)
    void sapXepTheoChiPhiTangDan();     // Chi phí tăng dần
    void sapXepTheoChiPhiGiamDan();     // Chi phí giảm dần
    void sapXepTheoNgayKham();          // Ngày khám
    void sapXepTheoTenBenh();           // Tên bệnh
    
    // Chức năng tìm Max/Min (ít nhất 4)
    PhieuKham* timChiPhiCaoNhat() const;      // Chi phí cao nhất
    PhieuKham* timChiPhiThapNhat() const;     // Chi phí thấp nhất
    BenhNhan* timBenhNhanLonTuoiNhat() const; // Bệnh nhân lớn tuổi nhất
    BenhNhan* timBenhNhanNhoTuoiNhat() const; // Bệnh nhân nhỏ tuổi nhất
    
    // Chức năng thống kê (tổng/trung bình/đếm - ít nhất 5)
    float tinhTongChiPhi() const;             // Tổng chi phí
    float tinhTrungBinhChiPhi() const;        // Trung bình chi phí
    int demSoPhieuKham() const;               // Đếm số phiếu khám
    int demSoBenhNhan() const;                // Đếm số bệnh nhân
    int demPhieuTheoBenh(string tenBenh) const; // Đếm số phiếu theo bệnh
    
    // Thống kê nâng cao (thống kê theo điều kiện - ít nhất 5)
    void thongKeTheoBenh() const;             // Thống kê số bệnh theo loại
    void thongKeTheoNgayKham(string ngayKham) const; // Thống kê theo ngày khám
    void thongKeChiPhiCao(float nguongChiPhi) const; // Thống kê bệnh có chi phí cao
    void thongKeTuoiBenhNhan(int nguongTuoi) const; // Thống kê bệnh nhân trên X tuổi
    void thongKeChiPhiTrenNguong(float nguongChiPhi) const; // Thống kê phiếu có chi phí > X
    
    // Thao tác với file
    bool luuVaoFile(string tenFile) const;
    bool docTuFile(string tenFile);
    
    // Hàm tiện ích
    void nhapDanhSachPhieuKham();
};

#endif