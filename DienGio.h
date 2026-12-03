#ifndef DIENGIO_H
#define DIENGIO_H

#include "NguonDien.h"

class DienGio : virtual public NguonDien {
protected:
    int soTuabin;
    double congSuatTB; 
    string hangTB;

public:
    DienGio();
    DienGio(string ma, string ten, string vt, int nam, double gia, double gio,
            int soTB, double csTB, string hang);
    DienGio(const DienGio& other);
    ~DienGio();
    
    double tinhDoanhThu() const override;
    void nhap() override;
    void xuat() const override;
    string getLoai() const override;
};

#endif
