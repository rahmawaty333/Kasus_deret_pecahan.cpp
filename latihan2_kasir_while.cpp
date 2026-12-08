#include <iostream>
using namespace std;

int main() {
    long long harga;
    long long totalBelanja = 0;
    int jumlahItem = 0;

    cout << "Masukkan harga barang (ketik 0 untuk selesai):" << endl;
    cin >> harga;

    while (harga != 0) {
        if (harga < 0) {
            cout << "Harga tidak valid, diabaikan!" << endl;
        } else {
            totalBelanja += harga;
            jumlahItem++;
        }
        cin >> harga;
    }

    cout << "Jumlah Item: " << jumlahItem << endl;
    cout << "Total Belanja: " << totalBelanja << endl;

    return 0;
}
