#include <iostream>
using namespace std;
int main(){
    int Menu, Loaixe, gio, dongia;
    cout << "==========Bai Gui Xe==========\n";
    cout << "1. Chon Loai Xe\n";
    cout << "0. Thoat\n";
    cout << "Chon: ";
    cin >> Menu;
    switch (Menu)
    {
    case 0:
        cout<< "Thoat chuong trinh!\n";
        break;
    case 1:
        cout << "1. Xe May\n";
        cout << "2. O To\n";
        cout << "Chon: ";
        cin >> Loaixe;
        switch (Loaixe)
        {
        case 1: dongia = 5000; break;
        case 2: dongia = 15000; break;
        default:
            cout << "Khong co loai xe nay!\n";
            return 0;
        }
        cout << "Nhap so gio gui xe: ";
        cin >> gio;
        if (gio < 1 || gio > 24)
            cout << "So gio gui xe khong hop le!\n";
        else if (gio >= 8)
            cout << "So tien phai tra: " << gio * dongia / 10 * 9 << " VND\n"; // giam 10%, tinh so nguyen
        else
            cout << "So tien phai tra: " << gio * dongia << " VND\n";
        break;
    default:
        cout << "Lua chon khong hop le!\n";
    }
    return 0;
}
