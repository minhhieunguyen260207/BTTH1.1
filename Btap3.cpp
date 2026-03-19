#include <iostream>
#include <cmath>
using namespace std;

struct PhanSo { int tu, mau; };

/* * Hàm tìm UCLN
 * Tính năng: Tìm ước chung lớn nhất của 2 số nguyên.
 * Đầu vào: 2 số nguyên a và b (truyền theo giá trị).
 * Đầu ra: Trả về một số nguyên là UCLN của a và b.
 */
int TimUCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) { int tmp = a % b; a = b; b = tmp; }
    return a == 0 ? 1 : a;
}

/* * Hàm rút gọn
 * Tính năng: Rút gọn phân số bằng cách chia cả tử và mẫu cho UCLN của chúng.
 * Đầu vào: Phân số cần rút gọn (truyền tham chiếu &).
 * Đầu ra: Không có (void). Phân số đầu vào sẽ bị thay đổi giá trị.
 */
void RutGonPhanSo(PhanSo &ps) {
    int ucln = TimUCLN(ps.tu, ps.mau);
    ps.tu /= ucln; ps.mau /= ucln;
    if (ps.mau < 0) { ps.tu = -ps.tu; ps.mau = -ps.mau; }
}

/* * Hàm nhập
 * Tính năng: Nhập tử số và mẫu số cho phân số từ bàn phím.
 * Đầu vào: Phân số cần nhập (truyền theo tham chiếu & để lưu thay đổi).
 * Đầu ra: Không có (void).
 */
void NhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    do { cout << "Nhap mau so (khac 0): "; cin >> ps.mau; } while (ps.mau == 0);
}

/* * Hàm xuất
 * Tính năng: In phân số ra màn hình.
 * Đầu vào: Phân số cần in (truyền theo giá trị).
 * Đầu ra: Không có (void).
 */
void XuatPhanSo(PhanSo ps) {
    if (ps.mau == 1) cout << ps.tu;
    else if (ps.tu == 0) cout << 0;
    else cout << ps.tu << "/" << ps.mau;
}

/* * Hàm cộng trừ nhân chia
 * Tính năng: Thực hiện các phép toán tương ứng (+, -, *, /) trên 2 phân số.
 * Đầu vào: 2 phân số ps1 và ps2.
 * Đầu ra: Trả về một cấu trúc PhanSo mới là kết quả đã được rút gọn.
 */
PhanSo CongPhanSo(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    RutGonPhanSo(kq);
    return kq;
}

PhanSo TruPhanSo(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau - ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    RutGonPhanSo(kq);
    return kq;
}

PhanSo NhanPhanSo(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.tu;
    kq.mau = ps1.mau * ps2.mau;
    RutGonPhanSo(kq);
    return kq;
}

PhanSo ChiaPhanSo(PhanSo ps1, PhanSo ps2) {
    PhanSo kq;
    kq.tu = ps1.tu * ps2.mau;
    kq.mau = ps1.mau * ps2.tu;
    RutGonPhanSo(kq);
    return kq;
}

int main() {
    PhanSo ps1, ps2;
    cout << "--- TONG, HIEU, TICH, THUONG ---" << endl;
    cout << "Nhap phan so 1:\n"; NhapPhanSo(ps1);
    cout << "Nhap phan so 2:\n"; NhapPhanSo(ps2);
    
    cout << "\nTong: "; XuatPhanSo(CongPhanSo(ps1, ps2));
    cout << "\nHieu: "; XuatPhanSo(TruPhanSo(ps1, ps2));
    cout << "\nTich: "; XuatPhanSo(NhanPhanSo(ps1, ps2));
    cout << "\nThuong: "; XuatPhanSo(ChiaPhanSo(ps1, ps2));
    cout << endl;
    
    return 0;
}