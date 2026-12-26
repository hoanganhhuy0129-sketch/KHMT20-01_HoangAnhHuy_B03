#include <iostream>
#include "functions/tinhTienDien.h"
#include "functions/xemBangGia.h"
#include "functions/traCuuBac.h"

using namespace std;

int main() {
    int choice;

    cout << "Menu tinh tien dien" << endl;
    cout << "1. Tinh tien dien" << endl;
    cout << "2. Xem bang gia" << endl;
    cout << "3. Tra cuu bac dien" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";

    if (!(cin >> choice) || (cin.peek() != '\n' && cin.peek() != EOF)) {
        cout << "Lua chon khong hop le" << endl;
        return 0;
    }

    switch (choice) {
        case 1:
            tinhTienDien();
            break;
        case 2:
            xemBangGia();
            break;
        case 3:
            traCuuBac();
            break;
        case 0:
            cout << "Thoat chuong trinh" << endl;
            break;
        default:
            cout << "Lua chon khong hop le" << endl;
            break;
    }

    return 0;
}
