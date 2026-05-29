#include <iostream>
#include "cNhanVienSX.h"
using namespace std;

int main() {
    int n;
    cout << "Nhap so nhan vien: ";
    cin >> n;

    cNhanVienSX* ds = new cNhanVienSX[n];

    // nhập danh sách
    for (int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << ":\n";
        ds[i].Nhap();
    }

    // xuất danh sách
    cout << "\nDanh sach nhan vien:\n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }

    // nhân viên lương thấp nhất
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].GetLuong() < ds[minIndex].GetLuong())
            minIndex = i;
    }
    cout << "\nNhan vien luong thap nhat:\n";
    ds[minIndex].Xuat();

    // tổng lương
    float tongLuong = 0;
    for (int i = 0; i < n; i++) {
        tongLuong += ds[i].GetLuong();
    }
    cout << "\nTong luong cong ty phai tra: " << tongLuong << endl;

    // nhân viên lớn tuổi nhất
    int maxTuoi = 0;
    int indexTuoi = 0;
    for (int i = 0; i < n; i++) {
        if (ds[i].TinhTuoi() > maxTuoi) {
            maxTuoi = ds[i].TinhTuoi();
            indexTuoi = i;
        }
    }
    cout << "\nNhan vien lon tuoi nhat:\n";
    ds[indexTuoi].Xuat();

    // sắp xếp tăng dần theo lương
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].GetLuong() > ds[j].GetLuong()) {
                swap(ds[i], ds[j]);
            }
        }
    }

    cout << "\nDanh sach sau khi sap xep tang dan theo luong:\n";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
    }

    delete[] ds;
    return 0;
}
