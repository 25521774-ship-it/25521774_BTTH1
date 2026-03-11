#include <iostream>
#include <algorithm>
using namespace std;

//Bai 1
void RutGonPhanSo(int &a, int &b)
{
    int k = __gcd(a, b); // Tìm UCLN
    a /= k; // Lấy tử chia cho UCLN để rút gọn
    b /= k; // Lấy mẫu chia cho UCLN để rút gọn
}

//Bai 2
int SoSanhPhanSo(int a, int b, int c, int d)
{
    int t = a*d - b*c; // So sánh hiệu của tích chéo 2 phân số
    if (t > 0) return 1; // t > 0 thì phân số A lớn hơn phân số B
    else if (t < 0) return -1; // t < 0 thì phân số A bé hơn phân số B
    else return 0; // t = 0 thì hai phân số bằng nhau
}

//Bai 3
struct PhanSo
{
    int tu;
    int mau;
};

PhanSo Tong (PhanSo A, PhanSo B)
{
    PhanSo C;
    C.tu = A.tu * B.mau + A.mau * B.tu; // Quy đồng
    C.mau = A.mau * B.mau;
    RutGonPhanSo(C.tu, C.mau); // Rút gọn
    return C;
}

PhanSo Hieu (PhanSo A, PhanSo B)
{
    PhanSo D;
    D.tu = A.tu * B.mau - A.mau * B.tu; // Quy đồng
    D.mau = A.mau * B.mau;
    RutGonPhanSo(D.tu, D.mau); // Rút gọn
    if (D.mau < 0) // Nếu mẫu < 0 thì chuyển dấu trừ lên tử
    {
        D.tu = -D.tu;
        D.mau = -D.mau;
    }
    return D;
}

PhanSo Tich (PhanSo A, PhanSo B)
{
    PhanSo E;
    E.tu = A.tu * B.tu;
    E.mau = A.mau * B.mau;
    RutGonPhanSo(E.tu, E.mau); // Rút gọn
    if (E.mau < 0) // Nếu mẫu < 0 thì chuyển dấu trừ lên tử
    {
        E.tu = -E.tu;
        E.mau = -E.mau;
    }
    return E;
}

PhanSo Thuong (PhanSo A, PhanSo B)
{
    PhanSo F;
    F.tu = A.tu * B.mau;
    F.mau = A.mau * B.tu;
    RutGonPhanSo(F.tu, F.mau); // Rút gọn
    if (F.mau < 0) // Nếu mẫu < 0 thì chuyển dấu trừ lên tử
    {
        F.tu = -F.tu;
        F.mau = -F.mau;
    }
    return F;
}

int main()
{
    int a,b;
    int c,d;
    do
    {
        cin>>a>>b>>c>>d;
    }while(b == 0 || d == 0); // Nhập hai phân số, mẫu = 0 thì nhập lại

    RutGonPhanSo(a, b);
    cout<<a<< "/" <<b<< endl;

    int z = SoSanhPhanSo(a, b, c, d);
    if (z == 1) cout<<"a/b"<<endl;
    else if (z == -1) cout<<"c/d"<<endl;
    else cout<<"a/b = c/d"<<endl;

    // Gán giá trị của tử và mẫu hai phân số là lần lượt là a, b, c, d
    PhanSo A;
    A.tu = a;
    A.mau = b;
    PhanSo B;
    B.tu = c;
    B.mau = d;

    PhanSo C = Tong(A, B);
    cout<<C.tu<<"/"<<C.mau<<endl;

    PhanSo D = Hieu(A, B);
    cout<<D.tu<<"/"<<D.mau<<endl;

    PhanSo E = Tich(A, B);
    cout<<E.tu<<"/"<<E.mau<<endl;

    PhanSo F = Thuong(A, B);
    cout<<F.tu<<"/"<<F.mau<<endl;

    return 0;
}


