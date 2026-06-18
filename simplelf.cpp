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

