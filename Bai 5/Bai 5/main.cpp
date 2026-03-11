#include <iostream>
using namespace std;

struct SinhVien // Tạo struct SinhVien
{
    string Hoten;
    float DiemToan;
    float DiemVan;
};
int main()
{
    SinhVien A;
    getline(cin, A.Hoten); // Nhập Tên
    cin>>A.DiemToan>>A.DiemVan; // Nhập điểm Toán, điểm Văn
    cout<<A.Hoten<<endl; // Xuất tên
    cout<<(A.DiemToan + A.DiemVan) / 2.0; // Xuất điểm trung bình = ( Toán + Văn ) / 2
    return 0;
}
