#ifndef HETHONGLAI_H
#define HETHONGLAI_H

#include "DienMatTroi.h"
#include "DienGio.h"

class HeThongLai : public DienMatTroi, public DienGio {
public:

    HeThongLai();
    HeThongLai(string ma, string ten, string vt, int nam, double gia, double gio, double cs, double hs, double dt, int soTB, double csTB, string hang);
    HeThongLai(const HeThongLai& other);
    virtual ~HeThongLai();

    double tinhDoanhThu() const override;
    void nhap() override;
    void xuat() const override;
    string getLoai() const override;

};

#endif
