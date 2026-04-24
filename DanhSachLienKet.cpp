#include "DanhSachLienKet.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <map>
#include <set>

// Node implementation
Node::Node() {
    tiepTheo = nullptr;
}

Node::Node(PhieuKham phieuKham) {
    duLieu = phieuKham;
    tiepTheo = nullptr;
}

// DanhSachLienKet implementation
DanhSachLienKet::DanhSachLienKet() {
    dau = nullptr;
}

DanhSachLienKet::~DanhSachLienKet() {
    xoaTatCa();
}

void DanhSachLienKet::xoaTatCa() {
    while (dau != nullptr) {
        Node* tam = dau;
        dau = dau->tiepTheo;
        delete tam;
    }
}

void DanhSachLienKet::themDau(PhieuKham phieuKham) {
    Node* nodeMoi = new Node(phieuKham);
    nodeMoi->tiepTheo = dau;
    dau = nodeMoi;
}

void DanhSachLienKet::themCuoi(PhieuKham phieuKham) {
    Node* nodeMoi = new Node(phieuKham);
    
    if (dau == nullptr) {
        dau = nodeMoi;
        return;
    }
    
    Node* hienTai = dau;
    while (hienTai->tiepTheo != nullptr) {
        hienTai = hienTai->tiepTheo;
    }
    hienTai->tiepTheo = nodeMoi;
}

bool DanhSachLienKet::xoaNode(string maPhieuKham) {
    if (dau == nullptr) return false;
    
    // Xóa node đầu
    if (dau->duLieu.maPhieuKham == maPhieuKham) {
        Node* tam = dau;
        dau = dau->tiepTheo;
        delete tam;
        return true;
    }
    
    // Xóa node giữa hoặc cuối
    Node* hienTai = dau;
    while (hienTai->tiepTheo != nullptr) {
        if (hienTai->tiepTheo->duLieu.maPhieuKham == maPhieuKham) {
            Node* tam = hienTai->tiepTheo;
            hienTai->tiepTheo = tam->tiepTheo;
            delete tam;
            return true;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return false;
}

bool DanhSachLienKet::capNhatNode(string maPhieuKham, PhieuKham phieuKhamMoi) {
    Node* node = timTheoMaPhieuKham(maPhieuKham);
    if (node != nullptr) {
        node->duLieu = phieuKhamMoi;
        return true;
    }
    return false;
}

void DanhSachLienKet::hienThiTatCa() const {
    if (dau == nullptr) {
        cout << "Danh sach trong!\n";
        return;
    }
    
    cout << "\n============== DANH SACH PHIEU KHAM BENH ==============\n";
    cout << "Ma Phieu | Ma BN   | Ten Benh Nhan      | Benh          | Ngay Kham  | Chi Phi\n";
    cout << "---------|---------|--------------------|--------------|-----------|---------\n";
    
    Node* hienTai = dau;
    while (hienTai != nullptr) {
        printf("%-8s | %-7s | %-18s | %-12s | %-9s | %.2f\n",
               hienTai->duLieu.maPhieuKham.c_str(),
               hienTai->duLieu.maBenhNhan.c_str(),
               hienTai->duLieu.benhNhan.hoTen.c_str(),
               hienTai->duLieu.tenBenh.c_str(),
               hienTai->duLieu.ngayKham.c_str(),
               hienTai->duLieu.chiPhiKham);
        hienTai = hienTai->tiepTheo;
    }
    cout << "======================================================\n";
}

bool DanhSachLienKet::laDanhSachRong() const {
    return dau == nullptr;
}

// Chức năng tìm kiếm
Node* DanhSachLienKet::timTheoMaPhieuKham(string maPhieuKham) const {
    Node* hienTai = dau;
    while (hienTai != nullptr) {
        if (hienTai->duLieu.maPhieuKham == maPhieuKham) {
            return hienTai;
        }
        hienTai = hienTai->tiepTheo;
    }
    return nullptr;
}

vector<Node*> DanhSachLienKet::timTheoTenBenhNhan(string tenBenhNhan) const {
    vector<Node*> ketQua;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.benhNhan.hoTen.find(tenBenhNhan) != string::npos) {
            ketQua.push_back(hienTai);
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return ketQua;
}

// Chức năng sắp xếp
void DanhSachLienKet::sapXepTheoChiPhiTangDan() {
    if (dau == nullptr || dau->tiepTheo == nullptr) return;
    
    for (Node* i = dau; i != nullptr; i = i->tiepTheo) {
        for (Node* j = i->tiepTheo; j != nullptr; j = j->tiepTheo) {
            if (i->duLieu.chiPhiKham > j->duLieu.chiPhiKham) {
                swap(i->duLieu, j->duLieu);
            }
        }
    }
}

void DanhSachLienKet::sapXepTheoChiPhiGiamDan() {
    if (dau == nullptr || dau->tiepTheo == nullptr) return;
    
    for (Node* i = dau; i != nullptr; i = i->tiepTheo) {
        for (Node* j = i->tiepTheo; j != nullptr; j = j->tiepTheo) {
            if (i->duLieu.chiPhiKham < j->duLieu.chiPhiKham) {
                swap(i->duLieu, j->duLieu);
            }
        }
    }
}

void DanhSachLienKet::sapXepTheoNgayKham() {
    if (dau == nullptr || dau->tiepTheo == nullptr) return;
    
    for (Node* i = dau; i != nullptr; i = i->tiepTheo) {
        for (Node* j = i->tiepTheo; j != nullptr; j = j->tiepTheo) {
            if (i->duLieu.ngayKham > j->duLieu.ngayKham) {
                swap(i->duLieu, j->duLieu);
            }
        }
    }
}

void DanhSachLienKet::sapXepTheoTenBenh() {
    if (dau == nullptr || dau->tiepTheo == nullptr) return;
    
    for (Node* i = dau; i != nullptr; i = i->tiepTheo) {
        for (Node* j = i->tiepTheo; j != nullptr; j = j->tiepTheo) {
            if (i->duLieu.tenBenh > j->duLieu.tenBenh) {
                swap(i->duLieu, j->duLieu);
            }
        }
    }
}

// Chức năng tìm Max/Min
PhieuKham* DanhSachLienKet::timChiPhiCaoNhat() const {
    if (dau == nullptr) return nullptr;
    
    Node* nodeMax = dau;
    Node* hienTai = dau->tiepTheo;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.chiPhiKham > nodeMax->duLieu.chiPhiKham) {
            nodeMax = hienTai;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return &(nodeMax->duLieu);
}

PhieuKham* DanhSachLienKet::timChiPhiThapNhat() const {
    if (dau == nullptr) return nullptr;
    
    Node* nodeMin = dau;
    Node* hienTai = dau->tiepTheo;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.chiPhiKham < nodeMin->duLieu.chiPhiKham) {
            nodeMin = hienTai;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return &(nodeMin->duLieu);
}

BenhNhan* DanhSachLienKet::timBenhNhanLonTuoiNhat() const {
    if (dau == nullptr) return nullptr;
    
    Node* nodeMax = dau;
    Node* hienTai = dau->tiepTheo;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.benhNhan.tuoi > nodeMax->duLieu.benhNhan.tuoi) {
            nodeMax = hienTai;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return &(nodeMax->duLieu.benhNhan);
}

BenhNhan* DanhSachLienKet::timBenhNhanNhoTuoiNhat() const {
    if (dau == nullptr) return nullptr;
    
    Node* nodeMin = dau;
    Node* hienTai = dau->tiepTheo;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.benhNhan.tuoi < nodeMin->duLieu.benhNhan.tuoi) {
            nodeMin = hienTai;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return &(nodeMin->duLieu.benhNhan);
}

// Chức năng thống kê
float DanhSachLienKet::tinhTongChiPhi() const {
    float tong = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        tong += hienTai->duLieu.chiPhiKham;
        hienTai = hienTai->tiepTheo;
    }
    
    return tong;
}

float DanhSachLienKet::tinhTrungBinhChiPhi() const {
    int soLuong = demSoPhieuKham();
    if (soLuong == 0) return 0;
    
    return tinhTongChiPhi() / soLuong;
}

int DanhSachLienKet::demSoPhieuKham() const {
    int dem = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        dem++;
        hienTai = hienTai->tiepTheo;
    }
    
    return dem;
}

int DanhSachLienKet::demSoBenhNhan() const {
    set<string> maBenhNhanDanhSach;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        maBenhNhanDanhSach.insert(hienTai->duLieu.maBenhNhan);
        hienTai = hienTai->tiepTheo;
    }
    
    return maBenhNhanDanhSach.size();
}

int DanhSachLienKet::demPhieuTheoBenh(string tenBenh) const {
    int dem = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.tenBenh == tenBenh) {
            dem++;
        }
        hienTai = hienTai->tiepTheo;
    }
    
    return dem;
}

// Thống kê nâng cao
void DanhSachLienKet::thongKeTheoBenh() const {
    map<string, int> demBenh;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        demBenh[hienTai->duLieu.tenBenh]++;
        hienTai = hienTai->tiepTheo;
    }
    
    cout << "\n========== THONG KE THEO BENH ==========\n";
    for (auto& cap : demBenh) {
        cout << "Benh: " << cap.first << " - So luong: " << cap.second << "\n";
    }
    cout << "=======================================\n";
}

void DanhSachLienKet::thongKeTheoNgayKham(string ngayKham) const {
    cout << "\n========== THONG KE THEO NGAY KHAM: " << ngayKham << " ==========\n";
    int dem = 0;
    float tongChiPhi = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.ngayKham == ngayKham) {
            dem++;
            tongChiPhi += hienTai->duLieu.chiPhiKham;
            cout << "- " << hienTai->duLieu.benhNhan.hoTen 
                 << " (" << hienTai->duLieu.tenBenh << ") - " 
                 << hienTai->duLieu.chiPhiKham << " VND\n";
        }
        hienTai = hienTai->tiepTheo;
    }
    
    cout << "Tong so phieu: " << dem << "\n";
    cout << "Tong chi phi: " << tongChiPhi << " VND\n";
    cout << "================================================\n";
}

void DanhSachLienKet::thongKeChiPhiCao(float nguongChiPhi) const {
    cout << "\n========== THONG KE CHI PHI CAO (>= " << nguongChiPhi << " VND) ==========\n";
    int dem = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.chiPhiKham >= nguongChiPhi) {
            dem++;
            cout << "- " << hienTai->duLieu.benhNhan.hoTen 
                 << " (" << hienTai->duLieu.tenBenh << ") - " 
                 << hienTai->duLieu.chiPhiKham << " VND\n";
        }
        hienTai = hienTai->tiepTheo;
    }
    
    cout << "Tong so phieu co chi phi cao: " << dem << "\n";
    cout << "===============================================\n";
}

void DanhSachLienKet::thongKeTuoiBenhNhan(int nguongTuoi) const {
    cout << "\n========== THONG KE BENH NHAN TREN " << nguongTuoi << " TUOI ==========\n";
    set<string> maBenhNhanDanhSach;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.benhNhan.tuoi >= nguongTuoi && 
            maBenhNhanDanhSach.find(hienTai->duLieu.maBenhNhan) == maBenhNhanDanhSach.end()) {
            maBenhNhanDanhSach.insert(hienTai->duLieu.maBenhNhan);
            cout << "- " << hienTai->duLieu.benhNhan.hoTen 
                 << " (" << hienTai->duLieu.benhNhan.tuoi << " tuoi)\n";
        }
        hienTai = hienTai->tiepTheo;
    }
    
    cout << "Tong so benh nhan tren " << nguongTuoi << " tuoi: " << maBenhNhanDanhSach.size() << "\n";
    cout << "=================================================\n";
}

void DanhSachLienKet::thongKeChiPhiTrenNguong(float nguongChiPhi) const {
    cout << "\n========== THONG KE PHIEU CHI PHI > " << nguongChiPhi << " VND ==========\n";
    int dem = 0;
    float tongChiPhi = 0;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        if (hienTai->duLieu.chiPhiKham > nguongChiPhi) {
            dem++;
            tongChiPhi += hienTai->duLieu.chiPhiKham;
            cout << "- Ma phieu: " << hienTai->duLieu.maPhieuKham 
                 << " - Chi phi: " << hienTai->duLieu.chiPhiKham << " VND\n";
        }
        hienTai = hienTai->tiepTheo;
    }
    
    cout << "Tong so phieu: " << dem << "\n";
    cout << "Tong chi phi: " << tongChiPhi << " VND\n";
    cout << "============================================\n";
}

// Thao tác với file
bool DanhSachLienKet::luuVaoFile(string tenFile) const {
    ofstream file(tenFile);
    if (!file.is_open()) {
        cout << "Khong the mo file de ghi!\n";
        return false;
    }
    
    Node* hienTai = dau;
    while (hienTai != nullptr) {
        file << hienTai->duLieu.maPhieuKham << "|"
             << hienTai->duLieu.maBenhNhan << "|"
             << hienTai->duLieu.benhNhan.hoTen << "|"
             << hienTai->duLieu.benhNhan.tuoi << "|"
             << hienTai->duLieu.benhNhan.gioiTinh << "|"
             << hienTai->duLieu.benhNhan.soDienThoai << "|"
             << hienTai->duLieu.tenBenh << "|"
             << hienTai->duLieu.ngayKham << "|"
             << hienTai->duLieu.chiPhiKham << "\n";
        hienTai = hienTai->tiepTheo;
    }
    
    file.close();
    cout << "Da luu du lieu vao file " << tenFile << " thanh cong!\n";
    return true;
}

bool DanhSachLienKet::docTuFile(string tenFile) {
    ifstream file(tenFile);
    if (!file.is_open()) {
        cout << "Khong the mo file de doc!\n";
        return false;
    }
    
    xoaTatCa(); // Xóa dữ liệu cũ
    
    string dong;
    while (getline(file, dong)) {
        if (dong.empty()) continue;
        
        // Phân tích dòng
        vector<string> chuoi;
        string tam = "";
        for (char c : dong) {
            if (c == '|') {
                chuoi.push_back(tam);
                tam = "";
            } else {
                tam += c;
            }
        }
        chuoi.push_back(tam);
        
        if (chuoi.size() == 9) {
            BenhNhan benhNhan(chuoi[1], chuoi[2], stoi(chuoi[3]), chuoi[4], chuoi[5]);
            PhieuKham phieuKham(chuoi[0], chuoi[1], benhNhan, chuoi[6], chuoi[7], stof(chuoi[8]));
            themCuoi(phieuKham);
        }
    }
    
    file.close();
    cout << "Da doc du lieu tu file " << tenFile << " thanh cong!\n";
    return true;
}

void DanhSachLienKet::nhapDanhSachPhieuKham() {
    int soLuong;
    cout << "Nhap so luong phieu kham: ";
    cin >> soLuong;
    cin.ignore();
    
    for (int i = 0; i < soLuong; i++) {
        cout << "\n--- Nhap phieu kham thu " << (i + 1) << " ---\n";
        PhieuKham phieuKham;
        phieuKham.nhapThongTin();
        themCuoi(phieuKham);
    }
}