#include <iostream>
using namespace std;

struct NgayThangNam {
    int ngay;
    int thang;
    int nam;
};

/* * Hàm check năm nhuận
 * Tính năng: Kiểm tra xem một năm có phải năm nhuận hay không.
 * Đầu vào: Số nguyên nam.
 * Đầu ra: Trả về true nếu là năm nhuận, false nếu không phải.
 */
bool LaNamNhuan(int nam) {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}

/* * Hàm xác định số ngày
 * Tính năng: Xác định tháng đó có tối đa bao nhiêu ngày.
 * Đầu vào: 2 số nguyên tháng và năm.
 * Đầu ra: Trả về số nguyên là số ngày của tháng đó (28, 29, 30 hoặc 31).
 */
int SoNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return LaNamNhuan(nam) ? 29 : 28;
        default:
            return 0;
    }
}

/* * Hàm tìm ngày kế tiếp
 * Tính năng: Tính toán ngày liền sau của ngày truyền vào.
 * Đầu vào: Cấu trúc NgayThangNam đại diện cho ngày hiện tại.
 * Đầu ra: Trả về cấu trúc NgayThangNam đại diện cho ngày hôm sau.
 */
NgayThangNam TimNgayKeTiep(NgayThangNam ht) {
    NgayThangNam kt = ht; // kt = kế tiếp
    kt.ngay++;
    
    // Nếu ngày vượt quá số ngày tối đa của tháng
    if (kt.ngay > SoNgayTrongThang(ht.thang, ht.nam)) {
        kt.ngay = 1; // Reset ngày về 1
        kt.thang++;  // Tăng tháng
        
        // Nếu tháng vượt quá 12
        if (kt.thang > 12) {
            kt.thang = 1; // Reset tháng về 1
            kt.nam++;     // Tăng năm
        }
    }
    return kt;
}

int main() {
    NgayThangNam ht;
    cout << "--- TIM NGAY KE TIEP ---" << endl;
    cout << "Nhap ngay: "; cin >> ht.ngay;
    cout << "Nhap thang: "; cin >> ht.thang;
    cout << "Nhap nam: "; cin >> ht.nam;
    
    NgayThangNam kt = TimNgayKeTiep(ht);
    cout << "Ngay ke tiep la: " << kt.ngay << "/" << kt.thang << "/" << kt.nam << endl;
    
    return 0;
}