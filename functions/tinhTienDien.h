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
        cout << "Chi so dau khong hop le" << endl;
        return;
    } else {
        if (chiSoDau < 0) {
            cout << "Chi so dau khong duoc am" << endl;
            return;
        } else {
            cout << "Nhap chi so cuoi: ";
            if (!(cin >> chiSoCuoi) || (cin.peek() != '\n' && cin.peek() != EOF)) {
                cout << "Chi so cuoi khong hop le" << endl;
                return;
            } else {
                if (chiSoCuoi < 0) {
                    cout << "Chi so cuoi khong duoc am" << endl;
                    return;
                } else {
                    if (chiSoCuoi < chiSoDau) {
                        cout << "Chi so cuoi nho hon chi so dau" << endl;
                        return;
                    }
                }
            }
        }
    }

    int soKwh = chiSoCuoi - chiSoDau;
    int kwhBac1 = 0;
    int kwhBac2 = 0;
    int kwhBac3 = 0;

    if (soKwh <= GIOI_HAN_BAC_1) {
        kwhBac1 = soKwh;
    } else if (soKwh <= GIOI_HAN_BAC_2) {
        kwhBac1 = GIOI_HAN_BAC_1;
        kwhBac2 = soKwh - GIOI_HAN_BAC_1;
    } else {
        kwhBac1 = GIOI_HAN_BAC_1;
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
    if (fabs(thue - round(thue)) < 1e-9) {
        cout << "Thue GTGT 8%: " << fixed << setprecision(0) << thue << endl;
    } else {
        cout << "Thue GTGT 8%: " << fixed << setprecision(2) << thue << endl;
    }
    cout << "Tong phai tra: " << fixed << setprecision(0) << tongPhaiTra << " dong" << endl;
}
