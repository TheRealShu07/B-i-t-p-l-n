#include "DienGio.h"

DienGio::DienGio() 
    : NguonDien(), soTuabin(0), congSuatTB(0.0), hangTB("") {}

DienGio::DienGio(string ma, string ten, string vt, int nam, double gia, double gio,
                 int soTB, double csTB, string hang)
    : NguonDien(ma, ten, vt, nam, gia, gio), soTuabin(soTB), congSuatTB(csTB), hangTB(hang) {}

DienGio::DienGio(const DienGio& other)
    : NguonDien(other), soTuabin(other.soTuabin), congSuatTB(other.congSuatTB), hangTB(other.hangTB) {}

DienGio::~DienGio(){}

double DienGio::tinhDoanhThu() const {
    return soTuabin * congSuatTB * soGio * giaDien * 0.35;
}

void DienGio::nhap() {
    NguonDien::nhap();
    cout << "  Nhap so tuabin: "; cin >> soTuabin;
    cout << "  Nhap cong suat 1 tuabin (kW): "; cin >> congSuatTB;
    cout << "  Nhap hang tuabin: "; getline(cin >> ws, hangTB);
}

void DienGio::xuat() const {
    NguonDien::xuat();
    cout << " | So TB: " << soTuabin
         << " | CS 1 TB: " << congSuatTB << "kW"
         << " | Hang TB: " << hangTB
         << " | Doanh thu: " << fixed << setprecision(0) << tinhDoanhThu() << " VND";
}

string DienGio::getLoai() const{
    return "DienGio";
}