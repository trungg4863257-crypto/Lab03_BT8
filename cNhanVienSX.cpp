#include <iostream>
#include "cNhanVienSX.h"
using namespace std;

/* constructor */
cNhanVienSX::cNhanVienSX() {
    maNV = "";
    hoTen = "";
    ngay = thang = nam = 0;
    soSanPham = 0;
    donGia = 0;
}

/* nhập */
void cNhanVienSX::Nhap() {
    cin.ignore();
    cout << "Ma NV: ";
    getline(cin, maNV);

    cout << "Ho ten: ";
    getline(cin, hoTen);

    cout << "Ngay sinh (d/m/y): ";
    cin >> ngay >> thang >> nam;

    cout << "So san pham: ";
    cin >> soSanPham;

    cout << "Don gia: ";
    cin >> donGia;
}

/* xuất */
void cNhanVienSX::Xuat() {
    cout << maNV << " | " << hoTen << " | ";
    cout << ngay << "/" << thang << "/" << nam << " | ";
    cout << soSanPham << " | " << donGia << " | ";
    cout << "Luong: " << TinhLuong() << endl;
}

/* tính lương */
float cNhanVienSX::TinhLuong() {
    return soSanPham * donGia;
}

/* tính tuổi */
int cNhanVienSX::TinhTuoi() {
    int namHienTai = 2026;
    return namHienTai - nam;
}

/* getter */
float cNhanVienSX::GetLuong() {
    return TinhLuong();
}
