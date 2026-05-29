#pragma once
#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <string>
using namespace std;

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    int ngay, thang, nam; // ngày sinh
    int soSanPham;
    float donGia;

public:
    cNhanVienSX();

    void Nhap();
    void Xuat();

    float TinhLuong();

    int TinhTuoi();

    float GetLuong();
};

#endif
