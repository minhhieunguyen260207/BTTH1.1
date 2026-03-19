#include <iostream>
#include <cmath>
using namespace std;

struct PhanSo {
    int tu;
    int mau;
};

/* * Hàm tìm UCLN
 * Tính năng: Tìm ước chung lớn nhất của 2 số nguyên.
 * Đầu vào: 2 số nguyên a và b (truyền theo giá trị).
 * Đầu ra: Trả về một số nguyên là UCLN của a và b.
 */
int TimUCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a == 0 ? 1 : a; // Tránh trường hợp chia cho 0
}

/* * Hàm nhập
 * Tính năng: Nhập tử số và mẫu số cho phân số từ bàn phím.
 * Đầu vào: Phân số cần nhập (truyền theo tham chiếu & để lưu thay đổi).
 * Đầu ra: Không có (void).
 */
void NhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    do {
        cout << "Nhap mau so (khac 0): "; cin >> ps.mau;
    } while (ps.mau == 0);
}

/* * Hàm rút gọn
 * Tính năng: Rút gọn phân số bằng cách chia cả tử và mẫu cho UCLN của chúng.
 * Đầu vào: Phân số cần rút gọn (truyền tham chiếu &).
 * Đầu ra: Không có (void). Phân số đầu vào sẽ bị thay đổi giá trị.
 */
void RutGonPhanSo(PhanSo &ps) {
    int ucln = TimUCLN(ps.tu, ps.mau);
    ps.tu /= ucln;
    ps.mau /= ucln;
    
    // Đảm bảo mẫu số luôn dương
    if (ps.mau < 0) {
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
}

/* * Hàm xuất
 * Tính năng: In phân số ra màn hình.
 * Đầu vào: Phân số cần in (truyền theo giá trị).
 * Đầu ra: Không có (void).
 */
void XuatPhanSo(PhanSo ps) {
    if (ps.mau == 1) {
        cout << ps.tu << endl;
    } else if (ps.tu == 0) {
        cout << 0 << endl;
    } else {
        cout << ps.tu << "/" << ps.mau << endl;
    }
}

int main() {
    PhanSo ps;
    cout << "--- RUT GON PHAN SO ---" << endl;
    NhapPhanSo(ps);
    RutGonPhanSo(ps);
    cout << "Phan so sau khi rut gon la: ";
    XuatPhanSo(ps);
    return 0;
}