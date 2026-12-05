#ifndef DANHSACH_H
#define DANHSACH_H
#include <string>
#include "DienMatTroi.h"
#include "DienGio.h"
#include "HeThongLai.h"
using namespace std;

template <typename T>
class DanhSach
{
private:
    T* ds;
    int n;
public:
    DanhSach();
    DanhSach(const DanhSach<T>& other);
    ~DanhSach();

    void themPhanTu(T x);
    void hienThi();
    double tinhTrungBinhDoanhThu();
    T timDoanhThuLonNhat();
    int demTheoLoai(string loai);
    double tinhTongTheoLoai(string loai);
    void sapXepTheoNam();
};

template <typename T> 
DanhSach<T>::DanhSach(){
    n = 6;
    ds = new T[n];
    ds[0] = new DienMatTroi(
        "MT001", "Dien mat troi Ninh Thuan",
        "Ninh Thuan", 2022, 2000.0, 8.0,
        5000.0, 0.85, 10000.0
    );

    ds[1] = new DienMatTroi(
        "MT002", "Dien mat troi Binh Duong",
        "Binh Duong", 2023, 1800.0, 7.0,
        4000.0, 0.80, 8000.0
    );
    
    ds[2] = new DienGio(
        "DG001", "Dien gio Bac Lieu",
        "Bac Lieu", 2021, 1900.0, 10.0,
        20, 2000.0, "Siemens"
    );

    ds[3] = new DienGio(
        "DG002", "Dien gio Binh Thuan",
        "Binh Thuan", 2022, 1950.0, 9.0,
        15, 2500.0, "Vestas"
    );
    
    ds[4] = new HeThongLai(
        "HL001", "He thong lai Quang Tri",
        "Quang Tri", 2024, 2000.0, 8.0,
        3000.0, 0.85, 6000.0,
        10, 1500.0, "Goldwind"
    );

    ds[5] = new HeThongLai(
        "HL002", "He thong lai Gia Lai",
        "Gia Lai", 2023, 1900.0, 7.0,
        2500.0, 0.80, 5000.0,
        8, 1800.0, "Vestas"
    );
}

template <typename T>
DanhSach<T>::DanhSach(const DanhSach& other) {
    n = other.n;
    ds = new T[n];

    for (int i = 0; i < n; i++) {
        ds[i] = other.ds[i]->clone();   // tạo bản sao thật
    }
}

template <typename T>
DanhSach<T>::~DanhSach() {
    for (int i = 0; i < n; i++) {
        delete ds[i];
    }
    delete[] ds;
}
template <typename T>
void DanhSach<T>::themPhanTu(T x){
    T* temp = new T[n+1];
    for (int i = 0; i < n; i++){
        temp[i] = ds[i];
    }
    temp[n] = x;
    delete [] ds;
    ds = temp;
    n++;
}

template <typename T>
void DanhSach<T>::hienThi(){
    for (int i = 0; i < n; i++){
        cout << "Phan tu thu: " << i+1 << endl;
        ds[i]->xuat();
        cout << "\n";
    }
}

template <typename T>
double DanhSach<T>::tinhTrungBinhDoanhThu(){
    if(n == 0) return 0;
    double tong = 0;
    for (int i = 0; i < n; i++){
        tong += ds[i]->tinhDoanhThu();
    }
    return tong/n;
}

template <typename T>
T DanhSach<T>::timDoanhThuLonNhat(){
    if (n == 0) return nullptr;
    int max = 0;
    for(int i = 0; i < n; i++){
        if(ds[max]->tinhDoanhThu() < ds[i]->tinhDoanhThu()){
            max = i;
        }
   } 
   return ds[max];
}

template <typename T>
int DanhSach<T>::demTheoLoai(string loai){
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (ds[i]->getLoai() == loai){
            dem ++;
        }
    }
    return dem;
}

template <typename T>
double DanhSach<T>::tinhTongTheoLoai(string loai){
    double tong = 0;
    for(int i = 0; i < n; i ++){
        if(ds[i]->getLoai() == loai){
            tong += ds[i]->tinhDoanhThu();
        }
    }
    return tong;
}

template <typename T>
void DanhSach<T>::sapXepTheoNam(){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (ds[j]->getNamLapDat() > ds[j + 1]->getNamLapDat()){
                swap(ds[j], ds[j + 1]);
            }
        }
    } 
}


#endif