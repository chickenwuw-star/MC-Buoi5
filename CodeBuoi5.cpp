#include <iostream>
using namespace std;

bool hopLe(int q, double p)
{
    if (q < 1 || q > 100 || p < 0)
        return false;
    return true;
}
double tinhTamTinh(int q, double p)
{
    return q * p;
}
double tinhVAT(double s)
{
    return s * 0.08;
}
void tinhKetQua(double s, double &vat, double &tong)
{
    vat = tinhVAT(s);
    tong = s + vat;
}

void inTien(double v)
{
    int nguyen = v;                      
    int le = (v - nguyen) * 100 + 0.5;   
    if (le == 100)                       
    {
        nguyen = nguyen + 1;
        le = 0;
    }
    if (le < 10)
        cout<<nguyen<<".0"<<le<<endl;   
    else
        cout<<nguyen<<"."<<le<<endl;     
}
int main()
{
    int q;
    double p, s, vat, tong;
    cout<<"Nhap so luong: ";
    cin>>q;
    cout<<"Nhap don gia: ";
    cin>>p;
    if (hopLe(q, p) == false)
    {
        cout<<"Loi du lieu";
        return 0;
    }
    s = tinhTamTinh(q, p);
    cout<<"Tam tinh = ";
    inTien(s);

    vat = 0;
    tong = 0;
    cout<<"--- Truoc khi goi tinhKetQua ---"<<endl;
    cout<<"VAT = ";
    inTien(vat);
    cout<<"Tong = ";
    inTien(tong);

    tinhKetQua(s, vat, tong);

    cout<<"--- Sau khi goi tinhKetQua ---"<<endl;
    cout<<"VAT = ";
    inTien(vat);
    cout<<"Tong = ";
    inTien(tong);
}