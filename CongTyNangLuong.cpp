#include "CongTyNangLuong.h"
#include "KhuonHinhHam.h"
#include <iostream>
using namespace std;

CongTyNangLuong::CongTyNangLuong(){
    ds = nullptr;
    n = 0;
}

CongTyNangLuong::~CongTyNangLuong(){
    delete[] ds;
}

void CongTyNangLuong::nhapDS(){
    cout<<"Nhap so luong tram: ";
    cin >> n;

    ds = new DienMatTroi[n];
    ::nhap(ds, n);
}

void CongTyNangLuong::xuatDS(){
    hienThiPhanTu(ds, n);
}

void CongTyNangLuong::timKiemTheoMa(string maTram){
    int vt = timKiemPhanTu(ds, n, maTram);
    if (vt != -1){
        ds[vt].xuat();
    }
    else{
        cout << "Khong tim thay ma tram" << endl; 
    }
}

int CongTyNangLuong::demKhongTaiViTri(string viTri){
    return demTramDienNgoaiViTri(ds, n, viTri);
}

void CongTyNangLuong::moRongCongSuat(string maTram, float cs){
    int vt = timKiemPhanTu(ds, n, maTram);
    if(vt != -1){
        ds[vt] += cs;
        cout << "Cong suat moi sau khi mo rong: " << endl;
        ds[vt].xuat();
    }
    else{
        cout << "Khong tim thay ma tram" << endl;
    }
}

void CongTyNangLuong::sapXepGiamDan(){
    sapXep(ds, n);
}

void CongTyNangLuong::tongDoanhThu(){
    cout << "Tong doanh thu: " << tinhTongDoanhThu(ds, n) << endl; 
}

bool CongTyNangLuong::rong() const{
    return (n==0);
}