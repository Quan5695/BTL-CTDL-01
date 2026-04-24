#include <iostream>
#include <iomanip>
#include "DanhSachLienKet.h"

using namespace std;

void hienThiMenu() {
    cout << "\n========================================\n";
    cout << "     HE THONG QUAN LY KHAM BENH        \n";
    cout << "========================================\n";
    cout << "1.  Nhap danh sach phieu kham\n";
    cout << "2.  Hien thi danh sach\n";
    cout << "3.  Them phieu kham\n";
    cout << "4.  Sua phieu kham\n";
    cout << "5.  Xoa phieu kham\n";
    cout << "6.  Tim kiem\n";
    cout << "7.  Sap xep\n";
    cout << "8.  Tim gia tri lon nhat/nho nhat\n";
    cout << "9.  Thong ke tong hop\n";
    cout << "10. Thong ke theo dieu kien\n";
    cout << "11. Luu file\n";
    cout << "12. Doc file\n";
    cout << "0.  Thoat chuong trinh\n";
    cout << "========================================\n";
    cout << "Nhap lua chon: ";
}

void menuTimKiem(DanhSachLienKet& danhSach) {
    int luaChon;
    cout << "\n=== MENU TIM KIEM ===\n";
    cout << "1. Tim theo ma phieu kham\n";
    cout << "2. Tim theo ten benh nhan\n";
    cout << "Chon: ";
    cin >> luaChon;
    cin.ignore();
    
    switch (luaChon) {
        case 1: {
            string maPhieuKham;
            cout << "Nhap ma phieu kham: ";
            getline(cin, maPhieuKham);
            
            Node* ketQua = danhSach.timTheoMaPhieuKham(maPhieuKham);
            if (ketQua != nullptr) {
                cout << "\nTim thay phieu kham:\n";
                ketQua->duLieu.hienThi();
            } else {
                cout << "Khong tim thay phieu kham co ma: " << maPhieuKham << "\n";
            }
            break;
        }
        case 2: {
            string tenBenhNhan;
            cout << "Nhap ten benh nhan (co the nhap mot phan): ";
            getline(cin, tenBenhNhan);
            
            vector<Node*> ketQua = danhSach.timTheoTenBenhNhan(tenBenhNhan);
            if (!ketQua.empty()) {
                cout << "\nTim thay " << ketQua.size() << " ket qua:\n";
                for (Node* node : ketQua) {
                    node->duLieu.hienThi();
                }
            } else {
                cout << "Khong tim thay benh nhan nao co ten: " << tenBenhNhan << "\n";
            }
            break;
        }
        default:
            cout << "Lua chon khong hop le!\n";
    }
}

void menuSapXep(DanhSachLienKet& danhSach) {
    int luaChon;
    cout << "\n=== MENU SAP XEP ===\n";
    cout << "1. Sap xep theo chi phi tang dan\n";
    cout << "2. Sap xep theo chi phi giam dan\n";
    cout << "3. Sap xep theo ngay kham\n";
    cout << "4. Sap xep theo ten benh\n";
    cout << "Chon: ";
    cin >> luaChon;
    
    switch (luaChon) {
        case 1:
            danhSach.sapXepTheoChiPhiTangDan();
            cout << "Da sap xep theo chi phi tang dan!\n";
            break;
        case 2:
            danhSach.sapXepTheoChiPhiGiamDan();
            cout << "Da sap xep theo chi phi giam dan!\n";
            break;
        case 3:
            danhSach.sapXepTheoNgayKham();
            cout << "Da sap xep theo ngay kham!\n";
            break;
        case 4:
            danhSach.sapXepTheoTenBenh();
            cout << "Da sap xep theo ten benh!\n";
            break;
        default:
            cout << "Lua chon khong hop le!\n";
    }
}

void menuMaxMin(DanhSachLienKet& danhSach) {
    int luaChon;
    cout << "\n=== MENU TIM MAX/MIN ===\n";
    cout << "1. Phieu co chi phi cao nhat\n";
    cout << "2. Phieu co chi phi thap nhat\n";
    cout << "3. Benh nhan lon tuoi nhat\n";
    cout << "4. Benh nhan nho tuoi nhat\n";
    cout << "Chon: ";
    cin >> luaChon;
    
    switch (luaChon) {
        case 1: {
            PhieuKham* chiPhiMax = danhSach.timChiPhiCaoNhat();
            if (chiPhiMax != nullptr) {
                cout << "\nPhieu co chi phi cao nhat:\n";
                chiPhiMax->hienThi();
            } else {
                cout << "Danh sach trong!\n";
            }
            break;
        }
        case 2: {
            PhieuKham* chiPhiMin = danhSach.timChiPhiThapNhat();
            if (chiPhiMin != nullptr) {
                cout << "\nPhieu co chi phi thap nhat:\n";
                chiPhiMin->hienThi();
            } else {
                cout << "Danh sach trong!\n";
            }
            break;
        }
        case 3: {
            BenhNhan* tuoiMax = danhSach.timBenhNhanLonTuoiNhat();
            if (tuoiMax != nullptr) {
                cout << "\nBenh nhan lon tuoi nhat:\n";
                tuoiMax->hienThi();
            } else {
                cout << "Danh sach trong!\n";
            }
            break;
        }
        case 4: {
            BenhNhan* tuoiMin = danhSach.timBenhNhanNhoTuoiNhat();
            if (tuoiMin != nullptr) {
                cout << "\nBenh nhan nho tuoi nhat:\n";
                tuoiMin->hienThi();
            } else {
                cout << "Danh sach trong!\n";
            }
            break;
        }
        default:
            cout << "Lua chon khong hop le!\n";
    }
}

void menuThongKe(DanhSachLienKet& danhSach) {
    int luaChon;
    cout << "\n=== MENU THONG KE TONG HOP ===\n";
    cout << "1. Tong chi phi tat ca phieu kham\n";
    cout << "2. Trung binh chi phi kham\n";
    cout << "3. Dem so phieu kham\n";
    cout << "4. Dem so benh nhan\n";
    cout << "5. Dem so phieu theo benh\n";
    cout << "Chon: ";
    cin >> luaChon;
    cin.ignore();
    
    switch (luaChon) {
        case 1:
            cout << "Tong chi phi: " << fixed << setprecision(2) << danhSach.tinhTongChiPhi() << " VND\n";
            break;
        case 2:
            cout << "Trung binh chi phi: " << fixed << setprecision(2) << danhSach.tinhTrungBinhChiPhi() << " VND\n";
            break;
        case 3:
            cout << "Tong so phieu kham: " << danhSach.demSoPhieuKham() << "\n";
            break;
        case 4:
            cout << "Tong so benh nhan: " << danhSach.demSoBenhNhan() << "\n";
            break;
        case 5: {
            string tenBenh;
            cout << "Nhap ten benh: ";
            getline(cin, tenBenh);
            cout << "So phieu co benh '" << tenBenh << "': " << danhSach.demPhieuTheoBenh(tenBenh) << "\n";
            break;
        }
        default:
            cout << "Lua chon khong hop le!\n";
    }
}

void menuThongKeNangCao(DanhSachLienKet& danhSach) {
    int luaChon;
    cout << "\n=== MENU THONG KE THEO DIEU KIEN ===\n";
    cout << "1. Thong ke theo loai benh\n";
    cout << "2. Thong ke theo ngay kham\n";
    cout << "3. Thong ke benh co chi phi cao\n";
    cout << "4. Thong ke benh nhan tren X tuoi\n";
    cout << "5. Thong ke phieu co chi phi > X\n";
    cout << "Chon: ";
    cin >> luaChon;
    cin.ignore();
    
    switch (luaChon) {
        case 1:
            danhSach.thongKeTheoBenh();
            break;
        case 2: {
            string ngayKham;
            cout << "Nhap ngay kham (dd/mm/yyyy): ";
            getline(cin, ngayKham);
            danhSach.thongKeTheoNgayKham(ngayKham);
            break;
        }
        case 3: {
            float nguongChiPhi;
            cout << "Nhap nguong chi phi: ";
            cin >> nguongChiPhi;
            danhSach.thongKeChiPhiCao(nguongChiPhi);
            break;
        }
        case 4: {
            int nguongTuoi;
            cout << "Nhap nguong tuoi: ";
            cin >> nguongTuoi;
            danhSach.thongKeTuoiBenhNhan(nguongTuoi);
            break;
        }
        case 5: {
            float nguongChiPhi;
            cout << "Nhap nguong chi phi: ";
            cin >> nguongChiPhi;
            danhSach.thongKeChiPhiTrenNguong(nguongChiPhi);
            break;
        }
        default:
            cout << "Lua chon khong hop le!\n";
    }
}

void taiDuLieuMau(DanhSachLienKet& danhSach) {
    // Tạo dữ liệu mẫu để test
    BenhNhan bn1("BN001", "Nguyen Van An", 35, "Nam", "0123456789");
    BenhNhan bn2("BN002", "Tran Thi Binh", 28, "Nu", "0987654321");
    BenhNhan bn3("BN003", "Le Van Cuong", 45, "Nam", "0111222333");
    BenhNhan bn4("BN004", "Pham Thi Dung", 52, "Nu", "0444555666");
    BenhNhan bn5("BN005", "Hoang Van Em", 67, "Nam", "0777888999");
    
    PhieuKham pk1("PK001", "BN001", bn1, "Cam cum", "15/04/2026", 150000);
    PhieuKham pk2("PK002", "BN002", bn2, "Dau bung", "16/04/2026", 200000);
    PhieuKham pk3("PK003", "BN003", bn3, "Cao huyet ap", "17/04/2026", 350000);
    PhieuKham pk4("PK004", "BN004", bn4, "Tieu duong", "18/04/2026", 400000);
    PhieuKham pk5("PK005", "BN005", bn5, "Tim mach", "19/04/2026", 500000);
    PhieuKham pk6("PK006", "BN001", bn1, "Kham lai", "20/04/2026", 100000);
    
    danhSach.themCuoi(pk1);
    danhSach.themCuoi(pk2);
    danhSach.themCuoi(pk3);
    danhSach.themCuoi(pk4);
    danhSach.themCuoi(pk5);
    danhSach.themCuoi(pk6);
    
    cout << "Da tai du lieu mau thanh cong!\n";
}

int main() {
    DanhSachLienKet danhSachPhongKham;
    int luaChon;
    
    // Load dữ liệu mẫu
    cout << "Ban co muon tai du lieu mau? (1-Co, 0-Khong): ";
    cin >> luaChon;
    if (luaChon == 1) {
        taiDuLieuMau(danhSachPhongKham);
    }
    
    do {
        hienThiMenu();
        cin >> luaChon;
        cin.ignore(); // Xóa ký tự newline sau khi nhập số
        
        switch (luaChon) {
            case 1:
                danhSachPhongKham.nhapDanhSachPhieuKham();
                break;
                
            case 2:
                danhSachPhongKham.hienThiTatCa();
                break;
                
            case 3: {
                PhieuKham phieuKhamMoi;
                cout << "\n--- THEM PHIEU KHAM MOI ---\n";
                phieuKhamMoi.nhapThongTin();
                danhSachPhongKham.themCuoi(phieuKhamMoi);
                cout << "Da them phieu kham thanh cong!\n";
                break;
            }
            
            case 4: {
                string maPhieuKham;
                cout << "Nhap ma phieu kham can sua: ";
                getline(cin, maPhieuKham);
                
                Node* node = danhSachPhongKham.timTheoMaPhieuKham(maPhieuKham);
                if (node != nullptr) {
                    cout << "Thong tin hien tai:\n";
                    node->duLieu.hienThi();
                    
                    PhieuKham phieuKhamMoi;
                    cout << "\nNhap thong tin moi:\n";
                    phieuKhamMoi.nhapThongTin();
                    
                    if (danhSachPhongKham.capNhatNode(maPhieuKham, phieuKhamMoi)) {
                        cout << "Da cap nhat phieu kham thanh cong!\n";
                    } else {
                        cout << "Cap nhat that bai!\n";
                    }
                } else {
                    cout << "Khong tim thay phieu kham co ma: " << maPhieuKham << "\n";
                }
                break;
            }
            
            case 5: {
                string maPhieuKham;
                cout << "Nhap ma phieu kham can xoa: ";
                getline(cin, maPhieuKham);
                
                if (danhSachPhongKham.xoaNode(maPhieuKham)) {
                    cout << "Da xoa phieu kham thanh cong!\n";
                } else {
                    cout << "Khong tim thay phieu kham co ma: " << maPhieuKham << "\n";
                }
                break;
            }
            
            case 6:
                menuTimKiem(danhSachPhongKham);
                break;
                
            case 7:
                menuSapXep(danhSachPhongKham);
                break;
                
            case 8:
                menuMaxMin(danhSachPhongKham);
                break;
                
            case 9:
                menuThongKe(danhSachPhongKham);
                break;
                
            case 10:
                menuThongKeNangCao(danhSachPhongKham);
                break;
                
            case 11: {
                string tenFile;
                cout << "Nhap ten file de luu (vd: dulieu.txt): ";
                getline(cin, tenFile);
                danhSachPhongKham.luuVaoFile(tenFile);
                break;
            }
            
            case 12: {
                string tenFile;
                cout << "Nhap ten file de doc (vd: dulieu.txt): ";
                getline(cin, tenFile);
                danhSachPhongKham.docTuFile(tenFile);
                break;
            }
            
            case 0:
                cout << "Cam on ban da su dung chuong trinh!\n";
                break;
                
            default:
                cout << "Lua chon khong hop le! Vui long chon lai.\n";
                break;
        }
        
        if (luaChon != 0) {
            cout << "\nNhan Enter de tiep tuc...";
            cin.get();
        }
        
    } while (luaChon != 0);
    
    return 0;
}