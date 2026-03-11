#include <iostream>
using namespace std;

int main()
{
    int ngay, thang, nam;
    cin >> ngay >> thang >> nam;

    int days[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31}; // Tạo một mảng bao gồm số ngày có trong tháng

    if ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0) // Nếu năm nhuận thì tháng 2 có 29 ngày
        days[2] = 29;

    if (thang < 1 || thang > 12 || ngay < 1 || ngay > days[thang]) // Xét điều kiện hợp lệ của ngày, tháng
    {
        cout << "Ngay khong hop le!";
        return 0;
    }

    ngay++; // Tăng giá trị ngày

    if (ngay > days[thang]) // Kiểm tra nếu ngày sau khi tăng lớn hơn số ngày có trong tháng đó
    {
        ngay = 1;
        thang++;
        if (thang > 12) // Nếu tháng > 12 thì qua năm
        {
            thang = 1;
            nam++;
        }
    }

    cout << ngay << "/" << thang << "/" << nam;
}
