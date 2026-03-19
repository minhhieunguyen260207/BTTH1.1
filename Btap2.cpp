#include <iostream>
using namespace std;

struct PhanSo {
    int tu;
    int mau;
};

/* * Hàm nhập
 * Tính năng: Nhập giá trị cho phân số.
 * Đầu vào: Tham chiếu đến cấu trúc PhanSo.
 * Đầu ra: Không có (void).
 */
void NhapPhanSo(PhanSo &ps) {
    cout << "Nhap tu so: "; cin >> ps.tu;
    do {
        cout << "Nhap mau so (khac 0): "; cin >> ps.mau;
    } while (ps.mau == 0);
}

/* * Hàm xuất
 * Tính năng: In phân số ra màn hình định dạng tu/mau.
 * Đầu vào: Phân số cần in.
 * Đầu ra: Không có.
 */
void XuatPhanSo(PhanSo ps) {
    cout << ps.tu << "/" << ps.mau;
}

/* * Hàm tìm ps lớn nhất
 * Tính năng: So sánh hai phân số bằng cách xét thương số hoặc nhân chéo.
 * Đầu vào: Hai phân số ps1 và ps2.
 * Đầu ra: Trả về phân số có giá trị lớn hơn.
 */
PhanSo TimPhanSoLonNhat(PhanSo ps1, PhanSo ps2) {
    // So sánh giá trị thực (ép kiểu float) để tránh tràn số khi nhân chéo với số lớn
    float giaTri1 = (float)ps1.tu / ps1.mau;
    float giaTri2 = (float)ps2.tu / ps2.mau;
    
    if (giaTri1 > giaTri2) {
        return ps1;
    }
    return ps2;
}

int main() {
    PhanSo ps1, ps2;
    cout << "--- TIM PHAN SO LON NHAT ---" << endl;
    cout << "Nhap phan so thu 1\n";
    NhapPhanSo(ps1);
    cout << "Nhap phan so thu 2\n";
    NhapPhanSo(ps2);
    
    PhanSo maxPS = TimPhanSoLonNhat(ps1, ps2);
    cout << "Phan so lon nhat la: ";
    XuatPhanSo(maxPS);
    cout << endl;
    
    return 0;
}