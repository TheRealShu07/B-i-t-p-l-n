#ifndef NGUONDIEN_H
#define NGUONDIEN_H

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class NguonDien {
protected:
    string maTram;
    string tenTram;
    string viTri;
    int namLapDat;
    double giaDien; // VNĐ / kWh
    double soGio;   // Số giờ vận hành

public:
    NguonDien();
    NguonDien(string ma, string ten, string vt, int nam, double gia, double gio);
    NguonDien(const NguonDien& other);
    virtual ~NguonDien();

    string getMaTram() const;
    string getTenTram() const;
    string getViTri() const;
    int getNamLapDat() const;
    double getGiaDien() const;
    double getSoGio() const;

    void setMaTram(string ma);
    void setTenTram(string ten);
    void setViTri(string vt);

    virtual double tinhDoanhThu() const = 0; // Hàm thuần ảo

    virtual void nhap();
    virtual void xuat() const;
};

#endif // NGUONDIEN_H
