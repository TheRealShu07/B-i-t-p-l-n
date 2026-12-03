#ifndef CONGTYNANGLUONG_H
#define CONGTYNANGLUONG_H

#include "DienMatTroi.h"
#include <string>
using namespace std;

class CongTyNangLuong : public DienMatTroi{
private:
    DienMatTroi* ds;
    int n;
public:
    CongTyNangLuong();
    ~CongTyNangLuong();

    bool rong() const;

    void nhapDS();
    void xuatDS();
    void timKiemTheoMa(string maTram);
    int demKhongTaiViTri(string viTri);
    void moRongCongSuat(string maTram, float cs);
    void sapXepGiamDan();
    void tongDoanhThu();
};

#endif 
