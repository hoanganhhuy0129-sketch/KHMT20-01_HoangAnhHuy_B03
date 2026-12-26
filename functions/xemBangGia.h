#pragma once

#include <iostream>
#include "config.h"

using namespace std;

void xemBangGia() {
    cout << "Bang gia dien sinh hoat:" << endl;
    cout << "Bac 1 (1 - " << GIOI_HAN_BAC_1 << " kWh): " << GIA_BAC_1 << " dong/kWh" << endl;
    cout << "Bac 2 (" << GIOI_HAN_BAC_1 + 1 << " - " << GIOI_HAN_BAC_2 << " kWh): " << GIA_BAC_2 << " dong/kWh" << endl;
    cout << "Bac 3 (tu " << GIOI_HAN_BAC_2 + 1 << " kWh tro len): " << GIA_BAC_3 << " dong/kWh" << endl;
    cout << "Thue GTGT: " << THUE_GTGT * 100 << "%" << endl;
    cout << "Quy tac lam tron: lam tron tong phai tra cuoi cung den dong (tu 0.5 lam tron len)" << endl;
}
