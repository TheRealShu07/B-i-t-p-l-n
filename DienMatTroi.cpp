#include "DienMatTroi.h"

DienMatTroi::DienMatTroi() 
    : NguonDien(), congSuat(0.0), hieuSuat(0.0), dienTichPin(0.0) {}

DienMatTroi::DienMatTroi(string ma, string ten, string vt, int nam, double gia, double gio,
                         double cs, double hs, double dt)
    : NguonDien(ma, ten, vt, nam, gia, gio), congSuat(cs), hieuSuat(hs), dienTichPin(dt) {}

DienMatTroi::DienMatTroi(const DienMatTroi& other)
    : NguonDien(other), congSuat(other.congSuat), hieuSuat(other.hieuSuat), dienTichPin(other.dienTichPin) {}

double DienMatTroi::tinhDoanhThu() const {
    return congSuat * soGio * giaDien * hieuSuat;
}

void DienMatTroi::nhap() {
    NguonDien::nhap();
    cout << "  Nhap cong suat (kW): "; cin >> congSuat;
    cout << "  Nhap hieu suat (0.0 - 1.0): "; cin >> hieuSuat;
    cout << "  Nhap dien tich pin (m2): "; cin >> dienTichPin;
}

void DienMatTroi::xuat() const {
    NguonDien::xuat();
    cout << " | CS: " << congSuat << "kW"
         << " | HS: " << hieuSuat
         << " | DT pin: " << dienTichPin << "m2"
         << " | Doanh thu: " << fixed << setprecision(0) << tinhDoanhThu() << " VND";
}

bool DienMatTroi::operator==(const DienMatTroi& other) const {
    return this->tinhDoanhThu() == other.tinhDoanhThu();
}

bool DienMatTroi::operator!=(const DienMatTroi& other) const {
    return !(*this == other);
}

bool DienMatTroi::operator>(const DienMatTroi& other) const {
    return this->tinhDoanhThu() > other.tinhDoanhThu();
}

DienMatTroi& DienMatTroi::operator+=(double gioThem) {
    this->soGio += gioThem;
    return *this;
}
