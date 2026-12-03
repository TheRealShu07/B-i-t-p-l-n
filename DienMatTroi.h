#ifndef DIENMATTROI_H
#define DIENMATTROI_H

#include "NguonDien.h"

class DienMatTroi : virtual public NguonDien {
protected:
    float congSuat;    
    double hieuSuat;    
    double dienTichPin; 

public:
    DienMatTroi();
    DienMatTroi(string ma, string ten, string vt, int nam, double gia, double gio, float cs, double hs, double dt);
    DienMatTroi(const DienMatTroi& other);
    ~DienMatTroi();

    double tinhDoanhThu() const override;
    void nhap() override;
    void xuat() const override;
    string getLoai() const override;
    
    bool operator==(string matram) const;
    bool operator!=(string vitri) const;
    bool operator>(const DienMatTroi& other) const;
    float operator+=(float congsuat);
};

#endif 
