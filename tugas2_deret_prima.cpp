#include <iostream>
using namespace std;

int main() {
    int m;
    cout << "Masukkan batas atas bilangan bulat (M >= 2): ";
    cin >> m;

    while (m < 2) {
        cout << "Batas atas harus >= 2. Masukkan lagi: ";
        cin >> m;
    }

    int totalPrima = 0;
    cout << "Deret Prima: ";

    for (int angka = 2; angka <= m; angka++) {
        bool adalahPrima = true;

        for (int pembagi = 2; pembagi * pembagi <= angka; pembagi++) {
            if (angka % pembagi == 0) {
                adalahPrima = false;
                break;
            }
        }

        if (adalahPrima) {
            cout << angka << " ";
            totalPrima += angka;
        }
    }

    cout << endl;
    cout << "Jumlah Deret Prima: " << totalPrima << endl;

    return 0;
}
