#include <iostream>
using namespace std;

int main() {
    int pinBenar = 240819;
    int pinInput;
    int percobaan =0;
    bool berhasil = false;

    do {
        cout << "Masukan PIN ATM (6 digit): ";
        cin >> pinInput;
        percobaan++;

        if (pinInput == pinBenar) {
            cout << "PIN Benar! Selamat datang di layanan ATM." << endl;
            berhasil= true;
        } else {
            int sisa = 3 - percobaan;
            if (sisa > 0) {
                cout << "PIN Salah! Sisa percobaan: " << sisa << "kali." << endl;
            }
        }
    } while (percobaan < 3 && !berhasil);

    if(!berhasil) {
        cout << "AKSES DITOLAK! Kartu Anda terblokir sementara." << endl;
    }
    return 0;
}
