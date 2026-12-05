#include <iostream>
#include "DanhSach.h"
#include "DienMatTroi.h"
#include "DienGio.h"
#include "CongTyNangLuong.h"
#include "HeThongLai.h"
using namespace std;

void a(){
    int n;
    cout << "Nhap so phan tu cua CongTyNangLuong: ";
    cin >> n;
    CongTyNangLuong ct[n];

    int chon;
    do
    {
        cout << "\n0. Thoat";
        cout << "\n1. Nhap danh sach";
        cout << "\n2. Hien thi danh sach";
        cout << "\n3. Tim kiem theo ma";
        cout << "\n4. Dem tram dien khong tai vi tri";
        cout << "\n5. Mo rong cong suat cho tram dien";
        cout << "\n6. Sap xep giam dan";
        cout << "\n7. Tong doanh thu dien cua cac tram";
        cout << "\nNhap lua chon: ";

        string mt = "";
        string vt = "";
        float cs = 0.0;

        cin >> chon;
        switch (chon)
        {
        case 0:
            cout << "Thoat!" <<endl;
            break;
        case 1:
            cout << "\n Nhap danh sach: "<<endl;
            ct->nhapDS();
            break;
        case 2:
            if (ct->rong()){
                cout << "\nChua nhap danh sach!" <<endl;
                break;
            }
            cout << "\n Thong tin danh sach: "<<endl;
            ct->xuatDS();
            break;
        case 3:
            if (ct->rong()){
                    cout << "\nChua nhap danh sach!" <<endl;
                    break;
            }
            cout << "\n Nhap ma tram muon tim: ";
            cin.ignore();
            getline(cin, mt);
            cout << "\n Thong tin Tram: "<<endl;
            ct->timKiemTheoMa(mt);
            break;
        case 4:
            if (ct->rong()){
                cout << "\nChua nhap danh sach!" <<endl;
                break;
            }
            cout << "\nNhap vi tri: ";
            cin.ignore();
            getline(cin, vt);
            cout << "\nTong so tram khong tai vi tri: " << ct->demKhongTaiViTri(vt);
            break;
        case 5:
            if (ct->rong()){
                cout << "\nChua nhap danh sach!" <<endl;
                break;
            }
            cout << "\nNhap ma tram muon mo rong cong suat: ";
            cin.ignore();
            getline(cin, mt);
            cout << "\nNhap cong suat muon them: ";
            cin >> cs;
            cout << "\nMo rong cong suat cho tram";
            ct->moRongCongSuat(mt, cs);
            break;
        case 6:
            if (ct->rong()){
                cout << "\nChua nhap danh sach!" <<endl;
                break;
            }
            cout << "\nSap xep giam dan" <<endl;
            ct->sapXepGiamDan();
            ct->xuatDS();
            break;
        case 7:
            if (ct->rong()){
                cout << "\nChua nhap danh sach!" <<endl;
                break;
            }
            ct->tongDoanhThu();
            break;
        default:
            cout << "Chon lai!" << endl;
            break;
        }
    } while (chon != 0);
    
}

void b(){
    DanhSach<NguonDien*> ds;
    int chon;
    do {
        cout << "\n0. Thoat";
        cout << "\n1. Them tram dien";
        cout << "\n2. Hien thi danh sach";
        cout << "\n3. Trung binh doanh thu";
        cout << "\n4. Tim tram doanh thu cao nhat";
        cout << "\n5. Dem theo loai";
        cout << "\n6. Tong doanh thu theo loai";
        cout << "\n7. Sap xep theo nam";
        cout << "\nNhap lua chon: ";
        cin >> chon;

        string loai = "";
        NguonDien* p = nullptr;
        int loaidien = 0;

        switch (chon) {
            case 0:
                cout << "Thoat!" <<endl;
                break;
            case 1:
                cout << "Them tram dien" << endl;
                cout << "1. DienMatTroi" << endl;
                cout << "2. DienGio" << endl;
                cout << "3. HeThongLai" << endl;
                cout << "Lua chon : ";
                cin >> loaidien;
                switch (loaidien){
                    case 1: 
                        p = new DienMatTroi(); 
                        break;
                    case 2: 
                        p = new DienGio(); 
                        break;
                    case 3: 
                        p = new HeThongLai();
                        break;
                    default:
                        cout << "Chon lai!" << endl;
                        break;
                }
                if (p != nullptr) {
                    p->nhap();
                    ds.themPhanTu(p);
                }
                break;
            case 2:
                cout << "Hien thi danh sach" << endl;
                ds.hienThi();
                break;
            case 3:
                cout << "Trung binh doanh thu tram dien: " << ds.tinhTrungBinhDoanhThu() << endl;
                break;
            case 4:
                p = ds.timDoanhThuLonNhat();
                if (p) {
                    cout << "Tram dien lon nhat: " << endl;
                    p->xuat();
                } else {
                    cout << "Danh sach rong!" << endl;
                }
                break;
            case 5:
                cout << "Chọn loại DienMatTroi/DienGio/HeThongLai: ";
                cin >> loai;
                if(loai != "DienMatTroi" && loai != "DienGio" && loai != "HeThongLai"){
                    cout << "Khong ton tai loai dien " << loai << endl;
                }
                else{
                    cout << loai << ": " << ds.demTheoLoai(loai) << endl;
                }
                break;
            case 6:
                cout << "Chọn loại DienMatTroi/DienGio/HeThongLai: ";
                cin >> loai;
                if(loai != "DienMatTroi" && loai != "DienGio" && loai != "HeThongLai"){
                    cout << "Khong ton tai loai dien " << loai << endl;
                }
                else{
                    cout << loai << " co tong doanh thu: " << ds.tinhTongTheoLoai(loai) << endl;
                }
                break;
            case 7:
                ds.sapXepTheoNam();
                cout << "Tram dien sau sap xep " << endl;
                ds.hienThi();
                break;

            default:
                cout << "Chon lai!" << endl;
                break;
        }

    } while (chon != 0);
}

int main(){
    int chon;
    do
    {
        cout << "0. Thoat" << endl;
        cout << "1. a (CongTyNangLuong)" << endl;
        cout << "2. b (Menu quan ly tram dien)" << endl;
        cout << "Nhap lua chon: ";
        cin >> chon;
        cout << "\n";
        switch(chon){
            case 1:
                a();
                cout << "\n";
                break;
            case 2:
                b();
                cout << "\n";
                break;
            case 0:
                cout << "Thoat! " << endl;
                break;
            default:
                cout << "Chon lai!" << endl; 
                break;
        }
    } while (chon != 0);
    
    return 0;
}