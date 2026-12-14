#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah mahasiswa (N > 0): ";
    cin >> n;

    while (n <= 0) {
        cout << "Jumlah mahasiswa harus lebih dari 0. Masukkan lagi: ";
        cin >> n;
    }

    double totalNilai = 0.0;
    double nilaiTertinggi = -1.0;
    int jumlahLulus = 0;

    for (int i = 1; i <= n; i++) {
        double nilai;
        cout << "Masukkan nilai mahasiswa ke-" << i << " (0-100): ";
        cin >> nilai;

        while (nilai < 0 || nilai > 100) {
            cout << "Nilai harus di antara 0 dan 100. Masukkan lagi nilai ke-" << i << ": ";
            cin >> nilai;
        }

        totalNilai += nilai;

        if (i == 1 || nilai > nilaiTertinggi) {
            nilaiTertinggi = nilai;
        }

        if (nilai >= 65) {
            jumlahLulus++;
        }
    }

    double rataRata = totalNilai / n;

    return 0;
}
