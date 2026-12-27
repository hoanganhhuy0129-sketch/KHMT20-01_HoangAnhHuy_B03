#pragma once

#include <iostream>
#include <iomanip>
#include <cmath>
#include "config.h"

using namespace std;

void tinhTienDien() {
    int chiSoDau, chiSoCuoi;

    cout << "Nhap chi so dau: ";
    if (!(cin >> chiSoDau) || (cin.peek() != '\n' && cin.peek() != EOF)) {
        cout << "Chi so dau khong hop le" << endl; // N7 (R1)
    } else if (chiSoDau < 0) {
        cout << "Chi so dau khong duoc am" << endl; // N8 (R2)
    } else {
        // Chi so dau hop le -> moi nhap va kiem tra chi so cuoi (if long nhau)
        cout << "Nhap chi so cuoi: ";
        if (!(cin >> chiSoCuoi) || (cin.peek() != '\n' && cin.peek() != EOF)) {
            cout << "Chi so cuoi khong hop le" << endl; // N9 (R3)
        } else if (chiSoCuoi < 0) {
            cout << "Chi so cuoi khong duoc am" << endl; // N10 (R4)
        } else if (chiSoCuoi < chiSoDau) {
            cout << "Chi so cuoi nho hon chi so dau" << endl; // N11 (R5)
        } else {
            int soKwh = chiSoCuoi - chiSoDau;
            int kwhBac1 = 0;
            int kwhBac2 = 0;
            int kwhBac3 = 0;

            if (soKwh == 0) {
                kwhBac1 = 0; // N12 (R6)
                kwhBac2 = 0;
                kwhBac3 = 0;
            } else if (soKwh <= GIOI_HAN_BAC_1) {
                kwhBac1 = soKwh; // N13 (R7)
            } else if (soKwh <= GIOI_HAN_BAC_2) {
                kwhBac1 = GIOI_HAN_BAC_1; // N14 (R8)
                kwhBac2 = soKwh - GIOI_HAN_BAC_1;
            } else {
                kwhBac1 = GIOI_HAN_BAC_1; // N15 (R9)
                kwhBac2 = GIOI_HAN_BAC_2 - GIOI_HAN_BAC_1;
                kwhBac3 = soKwh - GIOI_HAN_BAC_2;
            }

            double tienBac1 = 1.0 * kwhBac1 * GIA_BAC_1;
            double tienBac2 = 1.0 * kwhBac2 * GIA_BAC_2;
            double tienBac3 = 1.0 * kwhBac3 * GIA_BAC_3;
            double tienDien = tienBac1 + tienBac2 + tienBac3;
            double thue = tienDien * THUE_GTGT;
            double tongPhaiTra = round(tienDien + thue);

            cout << "Chi so dau: " << chiSoDau << endl;
            cout << "Chi so cuoi: " << chiSoCuoi << endl;
            cout << "So dien tieu thu: " << soKwh << " kWh" << endl;
            cout << fixed << setprecision(0);
            cout << "Bac 1: " << kwhBac1 << " kWh x " << GIA_BAC_1 << " = " << tienBac1 << endl;
            cout << "Bac 2: " << kwhBac2 << " kWh x " << GIA_BAC_2 << " = " << tienBac2 << endl;
            cout << "Bac 3: " << kwhBac3 << " kWh x " << GIA_BAC_3 << " = " << tienBac3 << endl;
            cout << "Tien dien: " << tienDien << endl;
            cout << defaultfloat << setprecision(10);
            cout << "Thue GTGT 8%: " << thue << endl;
            cout << fixed << setprecision(0);
            cout << "Tong phai tra: " << tongPhaiTra << " dong" << endl;
        }
    }
}
