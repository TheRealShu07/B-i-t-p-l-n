#ifndef DIENMATTROI_H
#define DIENMATTROI_H

#include "NguonDien.h"

class DienMatTroi : virtual public NguonDien {
protected:
    double congSuat;    
    double hieuSuat;    
    double dienTichPin; 

public:
    DienMatTroi();
    DienMatTroi(string ma, string ten, string vt, int nam, double gia, double gio,
                double cs, double hs, double dt);
    DienMatTroi(const DienMatTroi& other);

    double tinhDoanhThu() const override;
    void nhap() override;
    void xuat() const override;

    
    bool operator==(const DienMatTroi& other) const;
    bool operator!=(const DienMatTroi& other) const;
    bool operator>(const DienMatTroi& other) const;
    DienMatTroi& operator+=(double gioThem);
};

#endif 
