#ifndef DANHSACH_H
#define DANHSACH_H
#include <string>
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
    ds = nullptr;
    n = 0;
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