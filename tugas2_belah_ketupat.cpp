include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Masukkan bilangan bulat ganjil (N >= 3): ";
        cin >> n;

        if (n < 3 || n % 2 == 0) {
            cout << "Input ditolak! Masukkan bilangan ganjil positif minimal 3.\n";
        }
    } while (n < 3 || n % 2 == 0);

    int setengah = n / 2;
    
    for (int i = 0; i <= setengah; i++) {
        for (int spasi = 0; spasi < setengah - i; spasi++) {
            cout << " ";
        }
        for (int bintang = 0; bintang < (2 * i + 1); bintang++) {
            cout << "*";
        }
        cout << "\n";
    }

    for (int i = setengah - 1; i >= 0; i--) {
        for (int spasi = 0; spasi < setengah - i; spasi++) {
            cout << " ";
        }
        for (int bintang = 0; bintang < (2 * i + 1); bintang++) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}
