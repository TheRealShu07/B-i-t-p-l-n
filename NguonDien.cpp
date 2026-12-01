#include "NguonDien.h"

NguonDien::NguonDien() 
    : maTram(""), tenTram(""), viTri(""), namLapDat(2024), giaDien(0.0), soGio(0.0) {}

NguonDien::NguonDien(string ma, string ten, string vt, int nam, double gia, double gio)
    : maTram(ma), tenTram(ten), viTri(vt), namLapDat(nam), giaDien(gia), soGio(gio) {}

NguonDien::NguonDien(const NguonDien& other)
    : maTram(other.maTram), tenTram(other.tenTram), viTri(other.viTri),
      namLapDat(other.namLapDat), giaDien(other.giaDien), soGio(other.soGio) {}

NguonDien::~NguonDien() {}

string NguonDien::getMaTram() const { return maTram; }
string NguonDien::getTenTram() const { return tenTram; }
string NguonDien::getViTri() const { return viTri; }
int NguonDien::getNamLapDat() const { return namLapDat; }
double NguonDien::getGiaDien() const { return giaDien; }
double NguonDien::getSoGio() const { return soGio; }

void NguonDien::setMaTram(string ma) { maTram = ma; }
void NguonDien::setTenTram(string ten) { tenTram = ten; }
void NguonDien::setViTri(string vt) { viTri = vt; }

void NguonDien::nhap() {
    cout << "  Nhap ma tram: "; getline(cin >> ws, maTram);
    cout << "  Nhap ten tram: "; getline(cin, tenTram);
    cout << "  Nhap vi tri: "; getline(cin, viTri);
    cout << "  Nhap nam lap dat: "; cin >> namLapDat;
    cout << "  Nhap gia dien (VND/kWh): "; cin >> giaDien;
    cout << "  Nhap so gio hoat dong: "; cin >> soGio;
}

void NguonDien::xuat() const {
    cout << "Ma: " << maTram 
         << " | Ten: " << tenTram 
         << " | Vi tri: " << viTri 
         << " | Nam: " << namLapDat 
         << " | Gia dien: " << fixed << setprecision(0) << giaDien 
         << " | So gio: " << setprecision(1) << soGio;
}
