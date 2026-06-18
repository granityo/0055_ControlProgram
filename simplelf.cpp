#include <iostream>
#include <cstdlib>   // untuk rand() dan srand()
#include <ctime>     // untuk time()
using namespace std;

int main() {
    int x;

    // Inisialisasi seed random dengan waktu sekarang
    srand(time(0));

    // Menghasilkan bilangan acak antara 0 sampai 9
    x = rand() % 10;

    // Jika nilai x = 5, lakukan koreksi
    if (x == 5) {
        x = x + 1;
        cout << "Nilai x sudah dikoreksi menjadi : " << x << endl;
    }

    // Cetak hasil akhir
    cout << "Bilangan yang diberikan = " << x << endl;

    return 0;
}
