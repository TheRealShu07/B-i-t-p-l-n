#ifndef KHUONHINHHAM_H
#define KHUONHINHHAM_H

#include<string>
#include<iostream>
#include <algorithm>
using namespace std;

template <typename T>
void nhap(T ds[], int n){
    for(int i = 0; i < n; i++){
        cout << "Nhap tram thu: " << i + 1 << endl;
        ds[i].nhap();
    }
}

template <typename T>
void hienThiPhanTu(T ds[], int n){
    for(int i = 0; i < n; i++){
        cout << endl;
        ds[i].xuat();
    }
    cout << "\n";
}

template <typename T>
void hoanViPhanTu(T ds[], int k, int z){
    swap(ds[k], ds[z]);
}

template <typename T>
int timKiemPhanTu(T ds[], int n, string maTram){
    for (int i = 0; i < n; i++)
    {
        if(ds[i] == maTram){
            return i;
        }
    }
    return -1;
}

template <typename T>
int demTramDienNgoaiViTri(T ds[], int n, string vitri){
    int dem = 0;
    for (int i = 0; i < n; i++){
        if( ds[i] != vitri){
            dem ++;
        }
    }
    return dem;
}

template <typename T>
double tinhTongDoanhThu(T ds[], int n){
    double tong = 0;
    for (int i = 0; i < n; i++)
    {
        tong += ds[i].tinhDoanhThu();
    }
    return tong;
}

template <typename T>
void sapXep(T ds[], int n){
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (ds[j+1] > ds[j])
            {
                hoanViPhanTu(ds, j, j+1);
            }
        }
        
    }
}

#endif