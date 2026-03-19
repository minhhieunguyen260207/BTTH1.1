#include <iostream>
#include <string>
using namespace std;

struct HocSinh {
    string hoTen;
    float diemToan;
    float diemVan;
    float diemTB;
};

/* * Hàm nhập
 * Tính năng: Lấy thông tin họ tên, điểm toán, điểm văn của học sinh từ bàn phím.
 * Đầu vào: Cấu trúc HocSinh (truyền tham chiếu & để lưu dữ liệu).
 * Đầu ra: Không có (void).
 */
void NhapHocSinh(HocSinh &hs) {
    cout << "Nhap ho va ten hoc sinh: ";
    getline(cin, hs.hoTen); // Dùng getline để lấy được cả dấu cách
    
    cout << "Nhap diem Toan: ";
    cin >> hs.diemToan;
    
    cout << "Nhap diem Van: ";
    cin >> hs.diemVan;
}

/* * Hàm tính ĐTB
 * Tính năng: Tính (Toán + Văn) / 2 và gán vào diemTB.
 * Đầu vào: Cấu trúc HocSinh (truyền tham chiếu &).
 * Đầu ra: Không có (void). Điểm TB được lưu trực tiếp vào cấu trúc.
 */
void TinhDiemTrungBinh(HocSinh &hs) {
    hs.diemTB = (hs.diemToan + hs.diemVan) / 2.0;
}

/* * Hàm xuất
 * Tính năng: In toàn bộ thông tin của học sinh ra màn hình.
 * Đầu vào: Cấu trúc HocSinh (truyền theo giá trị).
 * Đầu ra: Không có (void).
 */
void XuatHocSinh(HocSinh hs) {
    cout << "\n--- THONG TIN HOC SINH ---" << endl;
    cout << "Ho va ten: " << hs.hoTen << endl;
    cout << "Diem Toan: " << hs.diemToan << endl;
    cout << "Diem Van: " << hs.diemVan << endl;
    cout << "Diem Trung Binh: " << hs.diemTB << endl;
}

int main() {
    HocSinh hs;
    cout << "--- TINH DIEM TRUNG BINH ---" << endl;
    
    NhapHocSinh(hs);
    TinhDiemTrungBinh(hs);
    XuatHocSinh(hs);
    
    return 0;
}