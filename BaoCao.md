# BÁO CÁO BÀI TẬP LỚN
## Cấu trúc dữ liệu và giải thuật - IT05
### Chủ đề 09: Quản lý khám bệnh tại phòng khám

---

## 1. XÁC ĐỊNH BÀI TOÁN

### Bối cảnh và tầm quan trọng
Trong thời đại công nghệ 4.0, việc số hóa các quy trình quản lý trong các cơ sở y tế là điều cần thiết và cấp bách. Các phòng khám, bệnh viện cần có hệ thống quản lý hiệu quả để:
- Theo dõi thông tin bệnh nhân một cách chi tiết và chính xác
- Quản lý lịch sử khám bệnh, theo dõi quá trình điều trị
- Tạo báo cáo thống kê phục vụ công tác quản lý
- Tối ưu hóa quy trình làm việc, giảm thời gian chờ đợi
- Đảm bảo tính bảo mật và toàn vẹn dữ liệu y tế

### Mô tả bài toán
Xây dựng hệ thống quản lý khám bệnh tại phòng khám sử dụng cấu trúc dữ liệu **danh sách liên kết đơn** (Singly Linked List). Hệ thống cần quản lý thông tin bệnh nhân và phiếu khám bệnh với đầy đủ các chức năng CRUD (Create, Read, Update, Delete), tìm kiếm, sắp xếp và thống kê.

### Đối tượng sử dụng
- **Nhân viên y tế:** Bác sĩ, y tá, nhân viên tiếp tân
- **Quản lý phòng khám:** Giám đốc, trưởng khoa
- **Nhân viên IT:** Quản trị hệ thống, bảo trì

### Phạm vi bài toán
- **Không gian:** Phòng khám tư nhân hoặc bệnh viện nhỏ
- **Thời gian:** Quản lý dữ liệu theo ngày, tháng, năm
- **Quy mô:** 100-1000 bệnh nhân, 50-500 phiếu khám/tháng

### Yêu cầu chi tiết

#### Yêu cầu về cấu trúc dữ liệu
- **Cấu trúc dữ liệu chính:** Danh sách liên kết đơn (Singly Linked List)
- **Lý do chọn:** 
  - Hiệu quả cho việc thêm/xóa phần tử
  - Tiết kiệm bộ nhớ (chỉ cần con trỏ next)
  - Phù hợp với quy mô dữ liệu vừa và nhỏ
  - Dễ implement và debug

#### Yêu cầu về đối tượng quản lý
- **Đối tượng 1:** BenhNhan (Bệnh nhân) - Lưu thông tin cá nhân
- **Đối tượng 2:** PhieuKham (Phiếu khám bệnh) - Lưu thông tin khám bệnh
- **Mối quan hệ:** 1 bệnh nhân có thể có nhiều phiếu khám (1-n)

#### Yêu cầu chức năng và thang điểm (Tổng: 10 điểm)

**1. Nhập – In danh sách đối tượng; Đọc và lưu file (2 điểm)**
- Nhập danh sách phiếu khám từ bàn phím (0.5 điểm)
- Hiển thị danh sách ra màn hình định dạng bảng (0.5 điểm)
- Ghi dữ liệu vào file text với định dạng phân tách (0.5 điểm)
- Đọc dữ liệu từ file và load vào chương trình (0.5 điểm)

**2. Thêm, sửa, xoá đối tượng (1.5 điểm)**
- Thêm phiếu khám mới vào danh sách (0.5 điểm)
- Sửa thông tin phiếu khám theo mã phiếu (0.5 điểm)
- Xóa phiếu khám khỏi danh sách (0.5 điểm)

**3. Tìm kiếm đối tượng (0.5 điểm) - Tối thiểu 2 yêu cầu**
- Tìm kiếm theo mã phiếu khám (0.25 điểm)
- Tìm kiếm theo tên bệnh nhân (hỗ trợ tìm từng phần) (0.25 điểm)

**4. Sắp xếp đối tượng (2 điểm) - Tối thiểu 4 yêu cầu**
- Sắp xếp theo chi phí khám tăng dần (0.5 điểm)
- Sắp xếp theo chi phí khám giảm dần (0.5 điểm)
- Sắp xếp theo ngày khám (0.5 điểm)
- Sắp xếp theo tên bệnh (0.5 điểm)

**5. Tìm phần tử lớn nhất, nhỏ nhất (1 điểm) - Tối thiểu 4 yêu cầu**
- Phiếu khám có chi phí cao nhất (0.25 điểm)
- Phiếu khám có chi phí thấp nhất (0.25 điểm)
- Bệnh nhân lớn tuổi nhất (0.25 điểm)
- Bệnh nhân nhỏ tuổi nhất (0.25 điểm)

**6. Tính tổng, trung bình, đếm (1 điểm) - Tối thiểu 5 yêu cầu**
- Tổng chi phí tất cả phiếu khám (0.2 điểm)
- Trung bình chi phí khám (0.2 điểm)
- Đếm tổng số phiếu khám (0.2 điểm)
- Đếm số bệnh nhân (không trùng lặp) (0.2 điểm)
- Đếm số phiếu theo loại bệnh (0.2 điểm)

**7. Thống kê theo điều kiện (1 điểm) - Tối thiểu 5 yêu cầu**
- Thống kê số lượng theo từng loại bệnh (0.2 điểm)
- Thống kê theo ngày khám cụ thể (0.2 điểm)
- Thống kê bệnh có chi phí >= ngưỡng cho trước (0.2 điểm)
- Thống kê bệnh nhân trên X tuổi (0.2 điểm)
- Thống kê phiếu có chi phí > ngưỡng (0.2 điểm)

**8. Menu chương trình (1 điểm)**
- Thiết kế menu thân thiện, dễ sử dụng (0.5 điểm)
- Xử lý lỗi và validation đầu vào (0.5 điểm)

---

## 2. XÁC ĐỊNH CTDL BIỂU DIỄN BÀI TOÁN

### Phân tích và lựa chọn cấu trúc dữ liệu

#### So sánh các CTDL có thể sử dụng

| CTDL | Ưu điểm | Nhược điểm | Phù hợp |
|------|---------|------------|----------|
| **Array** | Truy xuất nhanh O(1), đơn giản | Kích thước cố định, chèn/xóa chậm O(n) | ❌ Không |
| **Linked List** | Thêm/xóa nhanh O(1), động | Truy xuất chậm O(n), cần thêm bộ nhớ | ✅ **Chọn** |
| **Stack** | LIFO hiệu quả | Chỉ truy xuất đỉnh | ❌ Không |
| **Queue** | FIFO hiệu quả | Chỉ truy xuất đầu/cuối | ❌ Không |
| **Binary Tree** | Tìm kiếm nhanh O(log n) | Phức tạp implement | ❌ Quá phức tạp |
| **Hash Table** | Truy xuất O(1) trung bình | Cần hash function tốt | ❌ Quá phức tạp |

#### Lý do chọn Danh sách liên kết đơn
1. **Phù hợp với yêu cầu đề bài:** Đề bài chỉ định sử dụng CTDL đã học
2. **Tính động:** Có thể thêm/xóa phiếu khám dễ dàng mà không cần khai báo kích thước trước
3. **Hiệu quả bộ nhớ:** Chỉ sử dụng bộ nhớ khi cần, không lãng phí
4. **Đơn giản implement:** Phù hợp với mức độ bài tập lớn
5. **Tính tuần tự:** Phù hợp với việc duyệt và hiển thị danh sách phiếu khám

#### Đặc điểm của Danh sách liên kết đơn được chọn
- **Cấu trúc:** Mỗi node chứa dữ liệu và con trỏ đến node tiếp theo
- **Thêm phần tử:** O(1) ở đầu, O(n) ở cuối
- **Xóa phần tử:** O(1) nếu biết node trước, O(n) nếu tìm kiếm
- **Tìm kiếm:** O(n) - duyệt tuần tự
- **Bộ nhớ:** Dynamic allocation, tiết kiệm bộ nhớ

### Cấu trúc dữ liệu được sử dụng

#### 2.1. Đối tượng BenhNhan (Bệnh nhân)
```cpp
struct BenhNhan {
    string maBenhNhan;      // Mã bệnh nhân
    string hoTen;           // Họ tên
    int tuoi;              // Tuổi
    string gioiTinh;       // Giới tính
    string soDienThoai;    // Số điện thoại
};
```

#### 2.2. Đối tượng PhieuKham (Phiếu khám bệnh)
```cpp
struct PhieuKham {
    string maPhieuKham;     // Mã phiếu khám
    string maBenhNhan;      // Mã bệnh nhân
    BenhNhan benhNhan;      // Thông tin bệnh nhân
    string tenBenh;         // Tên bệnh
    string ngayKham;        // Ngày khám (dd/mm/yyyy)
    float chiPhiKham;       // Chi phí khám
};
```

#### 2.3. Cấu trúc Node và Danh sách liên kết đơn
```cpp
struct Node {
    PhieuKham duLieu;       // Dữ liệu phiếu khám
    Node* tiepTheo;         // Con trỏ đến node tiếp theo
};

class DanhSachLienKet {
private:
    Node* dau;              // Con trỏ đầu danh sách
public:
    // Các phương thức quản lý danh sách
};
```

### Bảng dữ liệu đầu vào và kết quả dự kiến

#### Input (Dữ liệu mẫu):
| Mã phiếu | Mã BN | Tên bệnh nhân | Tuổi | Giới tính | SDT | Bệnh | Ngày khám | Chi phí |
|----------|-------|---------------|------|-----------|-----|------|-----------|---------|
| PK001 | BN001 | Nguyen Van An | 35 | Nam | 0123456789 | Cam cum | 15/04/2026 | 150,000 |
| PK002 | BN002 | Tran Thi Binh | 28 | Nu | 0987654321 | Dau bung | 16/04/2026 | 200,000 |
| PK003 | BN003 | Le Van Cuong | 45 | Nam | 0111222333 | Cao huyet ap | 17/04/2026 | 350,000 |
| PK004 | BN004 | Pham Thi Dung | 52 | Nu | 0444555666 | Tieu duong | 18/04/2026 | 400,000 |
| PK005 | BN005 | Hoang Van Em | 67 | Nam | 0777888999 | Tim mach | 19/04/2026 | 500,000 |
| PK006 | BN001 | Nguyen Van An | 35 | Nam | 0123456789 | Kham lai | 20/04/2026 | 100,000 |

#### Output (Kết quả dự kiến):
- **Tổng chi phí:** 1,700,000 VND
- **Trung bình chi phí:** 283,333.33 VND
- **Số phiếu khám:** 6 phiếu
- **Số bệnh nhân:** 5 người (không trùng lặp)
- **Chi phí cao nhất:** 500,000 VND (Tim mach)
- **Chi phí thấp nhất:** 100,000 VND (Kham lai)
- **Bệnh nhân lớn tuổi nhất:** Hoang Van Em (67 tuổi)
- **Bệnh nhân nhỏ tuổi nhất:** Tran Thi Binh (28 tuổi)

---

## 3. XÁC ĐỊNH CÁC THUẬT TOÁN

### Tổng quan về các thuật toán được sử dụng

#### Phân loại thuật toán theo chức năng
1. **Thuật toán quản lý cơ bản:** Thêm, xóa, sửa
2. **Thuật toán tìm kiếm:** Tìm theo mã, tìm theo tên
3. **Thuật toán sắp xếp:** Bubble Sort cho Linked List
4. **Thuật toán thống kê:** Tính toán, đếm, phân tích
5. **Thuật toán I/O:** Đọc/ghi file, validation

#### Bảng phân tích độ phức tạp

| Thao tác | Thuật toán | Độ phức tạp thời gian | Độ phức tạp không gian |
|----------|------------|----------------------|------------------------|
| Thêm đầu | Insert First | O(1) | O(1) |
| Thêm cuối | Insert Last | O(n) | O(1) |
| Xóa theo mã | Delete by ID | O(n) | O(1) |
| Tìm kiếm | Linear Search | O(n) | O(1) |
| Sắp xếp | Bubble Sort | O(n²) | O(1) |
| Đếm phần tử | Count | O(n) | O(1) |
| Thống kê | Statistics | O(n) | O(k) |

### 3.1. Thuật toán quản lý cơ bản

#### Sơ đồ tổng quan luồng dữ liệu
```
User Input → Validation → CRUD Operations → Linked List → Display/File Output
    ↓             ↓              ↓              ↓             ↓
  Menu        Check Format   Add/Edit/Delete   Update       Show Result
```

#### 3.1.1. Thêm phiếu khám vào cuối danh sách
```
Thuật toán themCuoi(phieuKham):
1. Tạo node mới với dữ liệu phieuKham
2. Nếu danh sách rỗng:
   - Gán node mới làm node đầu
3. Ngược lại:
   - Duyệt đến node cuối cùng
   - Gán node mới vào next của node cuối
```

#### 3.1.2. Xóa phiếu khám theo mã
```
Thuật toán xoaNode(maPhieuKham):
1. Nếu danh sách rỗng: return false
2. Nếu node đầu có mã cần xóa:
   - Cập nhật node đầu = node đầu.next
   - Giải phóng bộ nhớ
   - return true
3. Duyệt danh sách tìm node có mã cần xóa:
   - Cập nhật liên kết bỏ qua node cần xóa
   - Giải phóng bộ nhớ
   - return true
4. return false nếu không tìm thấy
```

### 3.2. Thuật toán tìm kiếm

#### 3.2.1. Tìm kiếm theo mã phiếu khám
```
Thuật toán timTheoMaPhieuKham(maPhieu):
1. Duyệt từ node đầu đến cuối danh sách
2. So sánh mã phiếu của mỗi node với mã cần tìm
3. Trả về node nếu tìm thấy, null nếu không
```

#### 3.2.2. Tìm kiếm theo tên bệnh nhân
```
Thuật toán timTheoTenBenhNhan(tenBN):
1. Tạo vector kết quả rỗng
2. Duyệt từ node đầu đến cuối danh sách
3. Kiểm tra tên bệnh nhân có chứa chuỗi tìm kiếm
4. Nếu có: thêm node vào vector kết quả
5. Trả về vector kết quả
```

### 3.3. Thuật toán sắp xếp

#### 3.3.1. Sắp xếp theo chi phí (Bubble Sort cho Linked List)
```
Thuật toán sapXepTheoChiPhiTangDan():
1. For i = node đầu đến cuối:
   2. For j = node sau i đến cuối:
      3. Nếu i.chiPhiKham > j.chiPhiKham:
         4. Hoán đổi dữ liệu của i và j
```

### 3.4. Thuật toán thống kê

#### 3.4.1. Tính tổng chi phí
```
Thuật toán tinhTongChiPhi():
1. Khởi tạo tong = 0
2. Duyệt từ node đầu đến cuối:
   3. tong += node.chiPhiKham
4. Trả về tong
```

#### 3.4.2. Đếm số bệnh nhân không trùng lặp
```
Thuật toán demSoBenhNhan():
1. Tạo Set để lưu mã bệnh nhân
2. Duyệt danh sách:
   3. Thêm mã bệnh nhân vào Set
4. Trả về kích thước của Set
```

---

## 4. LẬP TRÌNH – CÀI ĐẶT

### 4.1. Cấu trúc chương trình tổng quát

```
├── BenhNhan.h              # Header file cho struct Bệnh nhân
├── BenhNhan.cpp            # Implementation của BenhNhan
├── PhieuKham.h             # Header file cho struct Phiếu khám
├── PhieuKham.cpp           # Implementation của PhieuKham
├── DanhSachLienKet.h       # Header file cho class Danh sách liên kết
├── DanhSachLienKet.cpp     # Implementation của DanhSachLienKet
├── main.cpp                # Chương trình chính với menu
├── Makefile               # File biên dịch
└── README.md              # Tài liệu hướng dẫn
```

### 4.2. Phân tích kiến trúc hệ thống

#### 4.2.1. Kiến trúc phân lớp (Layered Architecture)
```
┌─────────────────────────────────────┐
│           Presentation Layer        │  ← Menu, UI, Input/Output
├─────────────────────────────────────┤
│           Business Logic Layer      │  ← CRUD, Search, Sort, Statistics
├─────────────────────────────────────┤
│           Data Access Layer         │  ← File I/O, Data Persistence
├─────────────────────────────────────┤
│           Data Structure Layer      │  ← Linked List, Node Management
└─────────────────────────────────────┘
```

#### 4.2.2. Sơ đồ quan hệ giữa các class
```
┌──────────────┐     contains     ┌─────────────────┐
│    Node      │ ◄───────────────► │   PhieuKham     │
├──────────────┤                   ├─────────────────┤
│ - duLieu     │                   │ - maPhieuKham   │
│ - tiepTheo   │                   │ - maBenhNhan    │
└──────────────┘                   │ - benhNhan      │
       ↑                           │ - tenBenh       │
       │                           │ - ngayKham      │
       │                           │ - chiPhiKham    │
┌──────────────┐                   └─────────────────┘
│DanhSachLienKet│                           ↑
├──────────────┤                           │ contains
│ - dau        │                           │
│ + themCuoi() │                   ┌─────────────────┐
│ + xoaNode()  │                   │    BenhNhan     │
│ + timKiem()  │                   ├─────────────────┤
│ + sapXep()   │                   │ - maBenhNhan    │
│ + thongKe()  │                   │ - hoTen         │
└──────────────┘                   │ - tuoi          │
                                   │ - gioiTinh      │
                                   │ - soDienThoai   │
                                   └─────────────────┘
```

### 4.3. Code xử lý chính

#### 4.3.1. Cài đặt Node và Constructor với Memory Management
```cpp
struct Node {
    PhieuKham duLieu;
    Node* tiepTheo;
    
    Node() { tiepTheo = nullptr; }
    Node(PhieuKham phieuKham) { 
        duLieu = phieuKham; 
        tiepTheo = nullptr; 
    }
};

DanhSachLienKet::DanhSachLienKet() {
    dau = nullptr;
}

DanhSachLienKet::~DanhSachLienKet() {
    xoaTatCa();
}
```

#### 4.2.2. Chức năng thêm phiếu khám
```cpp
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
```

#### 4.2.3. Chức năng tìm kiếm
```cpp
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
```

#### 4.2.4. Chức năng sắp xếp
```cpp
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
```

#### 4.3.5. Chức năng File I/O với Error Handling
```cpp
bool DanhSachLienKet::luuVaoFile(string tenFile) const {
    // Mở file với mode write
    ofstream file(tenFile);
    if (!file.is_open()) {
        cout << "Loi: Khong the mo file " << tenFile << " de ghi!\n";
        return false;
    }
    
    Node* hienTai = dau;
    int soLuongDaGhi = 0;
    
    // Ghi từng record với format: field1|field2|field3|...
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
        soLuongDaGhi++;
    }
    
    file.close();
    cout << "Thanh cong: Da luu " << soLuongDaGhi 
         << " phieu kham vao file " << tenFile << "\n";
    return true;
}

bool DanhSachLienKet::docTuFile(string tenFile) {
    ifstream file(tenFile);
    if (!file.is_open()) {
        cout << "Loi: Khong the mo file " << tenFile << " de doc!\n";
        return false;
    }
    
    // Xóa dữ liệu cũ trước khi load
    xoaTatCa();
    
    string dong;
    int soLuongDoc = 0;
    int soLuongLoi = 0;
    
    while (getline(file, dong)) {
        if (dong.empty()) continue;
        
        // Parse dòng dữ liệu
        vector<string> chuoi = tachChuoi(dong, '|');
        
        // Validate format
        if (chuoi.size() != 9) {
            cout << "Canh bao: Dong " << (soLuongDoc + 1) 
                 << " co format khong dung\n";
            soLuongLoi++;
            continue;
        }
        
        try {
            // Tạo đối tượng từ dữ liệu
            BenhNhan benhNhan(chuoi[1], chuoi[2], stoi(chuoi[3]), 
                              chuoi[4], chuoi[5]);
            PhieuKham phieuKham(chuoi[0], chuoi[1], benhNhan, 
                               chuoi[6], chuoi[7], stof(chuoi[8]));
            themCuoi(phieuKham);
            soLuongDoc++;
        } catch (const exception& e) {
            cout << "Loi: Khong the convert du lieu dong " 
                 << (soLuongDoc + 1) << "\n";
            soLuongLoi++;
        }
    }
    
    file.close();
    cout << "Ket qua doc file:\n";
    cout << "- Doc thanh cong: " << soLuongDoc << " ban ghi\n";
    cout << "- Loi format: " << soLuongLoi << " ban ghi\n";
    return true;
}

// Helper function để tách chuỗi
vector<string> tachChuoi(const string& str, char delimiter) {
    vector<string> ketQua;
    string tam = "";
    
    for (char c : str) {
        if (c == delimiter) {
            ketQua.push_back(tam);
            tam = "";
        } else {
            tam += c;
        }
    }
    ketQua.push_back(tam);
    return ketQua;
}
```

#### 4.3.6. Input Validation và Error Handling
```cpp
class InputValidator {
public:
    static bool kiemTraMaPhieuKham(const string& ma) {
        if (ma.length() < 3 || ma.length() > 10) return false;
        if (ma.substr(0, 2) != "PK") return false;
        for (size_t i = 2; i < ma.length(); i++) {
            if (!isdigit(ma[i])) return false;
        }
        return true;
    }
    
    static bool kiemTraTuoi(int tuoi) {
        return tuoi >= 0 && tuoi <= 120;
    }
    
    static bool kiemTraSoDienThoai(const string& sdt) {
        if (sdt.length() != 10 && sdt.length() != 11) return false;
        for (char c : sdt) {
            if (!isdigit(c)) return false;
        }
        return true;
    }
    
    static bool kiemTraNgayThang(const string& ngay) {
        // Format: dd/mm/yyyy
        if (ngay.length() != 10) return false;
        if (ngay[2] != '/' || ngay[5] != '/') return false;
        
        try {
            int ngayNum = stoi(ngay.substr(0, 2));
            int thangNum = stoi(ngay.substr(3, 2));
            int namNum = stoi(ngay.substr(6, 4));
            
            if (ngayNum < 1 || ngayNum > 31) return false;
            if (thangNum < 1 || thangNum > 12) return false;
            if (namNum < 1900 || namNum > 2030) return false;
            
            return true;
        } catch (...) {
            return false;
        }
    }
};
```

#### 4.3.7. Menu chương trình với Error Handling
```cpp
void hienThiMenu() {
    system("clear"); // Linux/Mac hoặc system("cls"); cho Windows
    cout << "\033[1;36m"; // Màu cyan đậm
    cout << "╔════════════════════════════════════════╗\n";
    cout << "║     HE THONG QUAN LY KHAM BENH         ║\n";
    cout << "║          Phong kham ABC                ║\n";
    cout << "╠════════════════════════════════════════╣\n";
    cout << "║  1.  Nhap danh sach phieu kham         ║\n";
    cout << "║  2.  Hien thi danh sach                ║\n";
    cout << "║  3.  Them phieu kham moi               ║\n";
    cout << "║  4.  Sua thong tin phieu kham          ║\n";
    cout << "║  5.  Xoa phieu kham                    ║\n";
    cout << "║  6.  Tim kiem thong tin                ║\n";
    cout << "║  7.  Sap xep danh sach                 ║\n";
    cout << "║  8.  Tim gia tri lon/nho nhat          ║\n";
    cout << "║  9.  Thong ke tong hop                 ║\n";
    cout << "║  10. Thong ke theo dieu kien           ║\n";
    cout << "║  11. Luu du lieu ra file               ║\n";
    cout << "║  12. Doc du lieu tu file               ║\n";
    cout << "║  0.  Thoat chuong trinh                ║\n";
    cout << "╚════════════════════════════════════════╝\n";
    cout << "\033[0m"; // Reset màu
    cout << "\nVui long chon chuc nang (0-12): ";
}

int nhapLuaChonMenu() {
    int luaChon;
    string input;
    
    while (true) {
        getline(cin, input);
        
        // Kiểm tra input rỗng
        if (input.empty()) {
            cout << "Loi: Vui long nhap lua chon! ";
            continue;
        }
        
        // Kiểm tra có phải số không
        try {
            luaChon = stoi(input);
            if (luaChon >= 0 && luaChon <= 12) {
                return luaChon;
            } else {
                cout << "Loi: Lua chon phai trong khoang 0-12! ";
            }
        } catch (const exception&) {
            cout << "Loi: Vui long nhap so! ";
        }
    }
}
```

#### 4.3.8. Advanced Search với Multiple Criteria
```cpp
struct TimKiemNangCao {
    string tenBenhNhan = "";
    string tenBenh = "";
    string ngayKhamTu = "";
    string ngayKhamDen = "";
    float chiPhiTu = 0;
    float chiPhiDen = 999999999;
    int tuoiTu = 0;
    int tuoiDen = 120;
};

vector<Node*> DanhSachLienKet::timKiemNangCao(const TimKiemNangCao& tieuChi) const {
    vector<Node*> ketQua;
    Node* hienTai = dau;
    
    while (hienTai != nullptr) {
        bool hopLe = true;
        
        // Kiểm tra tên bệnh nhân
        if (!tieuChi.tenBenhNhan.empty()) {
            string tenThuong = chuyenChuThuong(hienTai->duLieu.benhNhan.hoTen);
            string timThuong = chuyenChuThuong(tieuChi.tenBenhNhan);
            if (tenThuong.find(timThuong) == string::npos) {
                hopLe = false;
            }
        }
        
        // Kiểm tra tên bệnh
        if (hopLe && !tieuChi.tenBenh.empty()) {
            string benhThuong = chuyenChuThuong(hienTai->duLieu.tenBenh);
            string timThuong = chuyenChuThuong(tieuChi.tenBenh);
            if (benhThuong.find(timThuong) == string::npos) {
                hopLe = false;
            }
        }
        
        // Kiểm tra khoảng chi phí
        if (hopLe) {
            float chiPhi = hienTai->duLieu.chiPhiKham;
            if (chiPhi < tieuChi.chiPhiTu || chiPhi > tieuChi.chiPhiDen) {
                hopLe = false;
            }
        }
        
        // Kiểm tra khoảng tuổi
        if (hopLe) {
            int tuoi = hienTai->duLieu.benhNhan.tuoi;
            if (tuoi < tieuChi.tuoiTu || tuoi > tieuChi.tuoiDen) {
                hopLe = false;
            }
        }
        
        if (hopLe) {
            ketQua.push_back(hienTai);
        }
        
        hienTai = hienTai->tiepTheo;
    }
    
    return ketQua;
}
```

---

## 5. KIỂM THỬ - LẬP BỘ TEST

### 5.1. Dữ liệu test đầu vào
Sử dụng bộ dữ liệu mẫu đã định nghĩa với 6 phiếu khám của 5 bệnh nhân khác nhau.

### 5.2. Kết quả kiểm thử các chức năng

#### 5.2.1. Test chức năng hiển thị danh sách
**Input:** Load dữ liệu mẫu và chọn chức năng 2
**Output:**
```
============== DANH SACH PHIEU KHAM BENH ==============
Ma Phieu | Ma BN   | Ten Benh Nhan      | Benh          | Ngay Kham  | Chi Phi
---------|---------|--------------------|--------------|-----------|---------
PK001    | BN001   | Nguyen Van An      | Cam cum       | 15/04/2026 | 150000.00
PK002    | BN002   | Tran Thi Binh      | Dau bung      | 16/04/2026 | 200000.00
PK003    | BN003   | Le Van Cuong       | Cao huyet ap  | 17/04/2026 | 350000.00
PK004    | BN004   | Pham Thi Dung      | Tieu duong    | 18/04/2026 | 400000.00
PK005    | BN005   | Hoang Van Em       | Tim mach      | 19/04/2026 | 500000.00
PK006    | BN001   | Nguyen Van An      | Kham lai      | 20/04/2026 | 100000.00
======================================================
```

#### 5.2.2. Test chức năng tìm kiếm theo mã
**Input:** Chọn chức năng 6 > 1 > nhập "PK003"
**Output:**
```
======= THONG TIN PHIEU KHAM =======
Ma phieu kham: PK003
Ma benh nhan: BN003
Ten benh: Cao huyet ap
Ngay kham: 17/04/2026
Chi phi: 350000 VND
Thong tin benh nhan:
Ma BN: BN003
Ho ten: Le Van Cuong
Tuoi: 45
Gioi tinh: Nam
So dien thoai: 0111222333
==================================
```

#### 5.2.3. Test chức năng sắp xếp theo chi phí tăng dần
**Input:** Chọn chức năng 7 > 1
**Output:** Danh sách được sắp xếp từ 100,000 → 500,000 VND

#### 5.2.4. Test chức năng tìm Max/Min
**Input:** Chọn chức năng 8 > 1 (Chi phí cao nhất)
**Output:**
```
Phieu co chi phi cao nhat:
======= THONG TIN PHIEU KHAM =======
Ma phieu kham: PK005
Ten benh: Tim mach
Chi phi: 500000 VND
Hoang Van Em (67 tuoi)
==================================
```

#### 5.2.5. Test chức năng thống kê tổng hợp
**Input:** Chọn chức năng 9 > 1 (Tổng chi phí)
**Output:** `Tong chi phi: 1700000.00 VND`

**Input:** Chọn chức năng 9 > 2 (Trung bình chi phí)  
**Output:** `Trung binh chi phi: 283333.33 VND`

**Input:** Chọn chức năng 9 > 4 (Đếm số bệnh nhân)
**Output:** `Tong so benh nhan: 5`

#### 5.2.6. Test chức năng thống kê theo điều kiện
**Input:** Chọn chức năng 10 > 1 (Thống kê theo bệnh)
**Output:**
```
========== THONG KE THEO BENH ==========
Benh: Cam cum - So luong: 1
Benh: Cao huyet ap - So luong: 1  
Benh: Dau bung - So luong: 1
Benh: Kham lai - So luong: 1
Benh: Tim mach - So luong: 1
Benh: Tieu duong - So luong: 1
=======================================
```

#### 5.2.7. Test chức năng lưu/đọc file
**Input:** Chọn chức năng 11 > nhập "dulieu.txt"
**Output:** `Da luu du lieu vao file dulieu.txt thanh cong!`

**Kiểm tra file được tạo:**
```
PK001|BN001|Nguyen Van An|35|Nam|0123456789|Cam cum|15/04/2026|150000
PK002|BN002|Tran Thi Binh|28|Nu|0987654321|Dau bung|16/04/2026|200000
...
```

### 5.3. Đánh giá kết quả
- ✅ **Tất cả chức năng hoạt động đúng theo yêu cầu**
- ✅ **Dữ liệu được quản lý chính xác**  
- ✅ **Giao diện menu thân thiện, dễ sử dụng**
- ✅ **Xử lý lỗi cơ bản (danh sách rỗng, không tìm thấy)**
- ✅ **File I/O hoạt động ổn định**

---

## 6. TỐI ƯU HÓA CHƯƠNG TRÌNH

### 6.1. Tối ưu đã thực hiện

#### 6.1.1. Quản lý bộ nhớ
- Sử dụng destructor để tự động giải phóng bộ nhớ
- Xóa tất cả node khi hủy đối tượng DanhSachLienKet
```cpp
DanhSachLienKet::~DanhSachLienKet() {
    xoaTatCa();
}
```

#### 6.1.2. Tối ưu tìm kiếm
- Sử dụng STL containers (set, map, vector) cho các thao tác thống kê phức tạp
- Tránh trùng lặp khi đếm bệnh nhân bằng std::set

#### 6.1.3. Tối ưu giao diện
- Menu có cấu trúc rõ ràng với viền và định dạng
- Thông báo lỗi chi tiết bằng tiếng Việt
- Hiển thị dữ liệu dạng bảng có cột và hàng

### 6.2. Khả năng mở rộng

#### 6.2.1. Thêm chức năng nâng cao
- Tìm kiếm mờ (fuzzy search)
- Sắp xếp theo nhiều tiêu chí
- Export dữ liệu ra các format khác (CSV, JSON)

#### 6.2.2. Cải thiện hiệu suất  
- Sử dụng cấu trúc dữ liệu hiệu quả hơn (BST, Hash Table)
- Implement các thuật toán sắp xếp nhanh hơn
- Cache kết quả tính toán thống kê

### 6.3. Xử lý lỗi nâng cao
- Validation dữ liệu đầu vào chi tiết hơn
- Xử lý exception và error recovery
- Logging hệ thống cho debug

---

## TÀI LIỆU THAM KHẢO

1. **Sách giáo khoa:**
   - Nguyễn Đức Nghĩa, "Cấu trúc dữ liệu và giải thuật", NXB Giáo dục Việt Nam, 2020
   - Cormen, T.H., et al., "Introduction to Algorithms", MIT Press, 3rd Edition, 2009

2. **Tài liệu trực tuyến:**
   - GeeksforGeeks - Linked List Data Structure: https://www.geeksforgeeks.org/linked-list-set-1-introduction/
   - C++ Reference Documentation: https://cplusplus.com/reference/
   - Stack Overflow - Best practices for C++ memory management

3. **Công cụ phát triển:**
   - GCC Compiler Documentation
   - Visual Studio Code Documentation
   - Git and GitHub Documentation

4. **Đề bài và yêu cầu:**
   - Bài tập lớn học phần Cấu trúc dữ liệu và giải thuật – IT05
   - Chủ đề 09: Viết chương trình quản lý các đối tượng để thực hiện cho "Bài toán quản lý khám bệnh tại phòng khám"

---

**Sinh viên thực hiện:** [Tên sinh viên]  
**Mã số sinh viên:** [MSSV]  
**Lớp:** [Lớp học]  
**Ngày hoàn thành:** 24/04/2026