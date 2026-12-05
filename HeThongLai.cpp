#include "HeThongLai.h"

HeThongLai::HeThongLai() 
    : NguonDien(), DienMatTroi(), DienGio() {}
HeThongLai::HeThongLai(string ma, string ten, string vt, int nam, double gia, double gio, double cs, double hs, double dt, int soTB, double csTB, string hang)
    : NguonDien(ma, ten, vt, nam, gia, gio),
      DienMatTroi(ma, ten, vt, nam, gia, gio, cs, hs, dt),
      DienGio(ma, ten, vt, nam, gia, gio, soTB, csTB, hang) {}
HeThongLai::HeThongLai(const HeThongLai& other)
    : NguonDien(other), DienMatTroi(other), DienGio(other) {}

HeThongLai::~HeThongLai() {}

double HeThongLai::tinhDoanhThu() const {
    return DienMatTroi::tinhDoanhThu() + DienGio::tinhDoanhThu() + 10000000;
}

string HeThongLai::getLoai() const {
    return "HeThongLai";
}

void HeThongLai::nhap() {
    cout << "\n=== NHAP THONG TIN HE THONG DIEN LAI ===" << endl;
    NguonDien::nhap();

    cout << "--- Thiet bi Dien Mat Troi ---" << endl;
    cout << "  Nhap cong suat pin: "; cin >> congSuat;
    cout << "  Nhap hieu suat pin: "; cin >> hieuSuat;
    cout << "  Nhap dien tich pin: "; cin >> dienTichPin;

    cout << "--- Thiet bi Dien Gio ---" << endl;
    cout << "  Nhap so luong tuabin: "; cin >> soTuabin;
    cout << "  Nhap cong suat 1 tuabin: "; cin >> congSuatTB;
    cout << "  Nhap hang san xuat tuabin: "; getline(cin >> ws, hangTB);
}

void HeThongLai::xuat() const {
    cout << "\n[HE THONG LAI] ";
    NguonDien::xuat();
    cout << "\n  + Phan Mat Troi: CS = " << congSuat << " kW | HS = " << hieuSuat * 100 << "% | DT = " << dienTichPin << " m2"
         << "\n  + Phan Dien Gio: So TB = " << soTuabin << " | CS/TB = " << congSuatTB << " kW | Hang = " << hangTB
         << "\n  => TONG DOANH THU: " << fixed << setprecision(0) << tinhDoanhThu() << " VNĐ" << endl;
}
