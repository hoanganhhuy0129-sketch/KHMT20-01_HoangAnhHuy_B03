#pragma once

#include <iostream>
#include "config.h"

using namespace std;

void traCuuBac() {
    int soKwh;
    cout << "Nhap so kWh: ";
    if (!(cin >> soKwh) || (cin.peek() != '\n' && cin.peek() != EOF)) {
        cout << "So kWh khong hop le" << endl;
    } else if (soKwh < 0) {
        cout << "So kWh khong duoc am" << endl;
    } else if (soKwh == 0) {
        cout << "Chua tieu thu kWh nao" << endl;
    } else if (soKwh <= GIOI_HAN_BAC_1) {
        cout << "Bac 1, don gia " << GIA_BAC_1 << " dong/kWh" << endl;
    } else if (soKwh <= GIOI_HAN_BAC_2) {
        cout << "Bac 2, don gia " << GIA_BAC_2 << " dong/kWh" << endl;
    } else {
        cout << "Bac 3, don gia " << GIA_BAC_3 << " dong/kWh" << endl;
    }
}
