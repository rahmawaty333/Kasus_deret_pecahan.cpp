#include <iostream>
using namespace std;

int main() {
    int menu, b1 = 0, k1 = 0, b2 = 0, k2 = 0, b3 = 0, k3 = 0, terpesan = 0;

    do {
        cout << "\n1. Lihat Denah\n2. Pesan Kursi\n0. Keluar\nPilih: ";
        cin >> menu;

        if (menu == 1) {
            for (int b = 1; b <= 5; b++) {
                for (int k = 1; k <= 6; k++) {
                    bool isi = (b == b1 && k == k1) || (b == b2 && k == k2) || (b == b3 && k == k3);
                    cout << (isi ? "[X] " : "[O] ");
                }
                cout << "\n";
            }
        } else if (menu == 2) {
            int rb, rk;
            cout << "Baris (1-5) & Kolom (1-6): ";
            cin >> rb >> rk;

            if (rb < 1 || rb > 5 || rk < 1 || rk > 6) {
                cout << "Input di luar rentang!\n";
            } else if ((rb == b1 && rk == k1) || (rb == b2 && rk == k2) || (rb == b3 && rk == k3)) {
                cout << "Kursi sudah terisi [X]!\n";
            } else if (terpesan >= 3) {
                cout << "Maksimal 3 kursi terpesan.\n";
            } else {
                if (b1 == 0) { b1 = rb; k1 = rk; }
                else if (b2 == 0) { b2 = rb; k2 = rk; }
                else { b3 = rb; k3 = rk; }
                terpesan++;
                cout << "Kursi berhasil dipesan.\n";
            }
        }
    } while (menu != 0);

    return 0;
}
