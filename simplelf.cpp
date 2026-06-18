#include <iostream>
#include <cstdlib>   // untuk rand() dan srand()
#include <ctime>     // untuk time()
using namespace std;

int main() {
    int x;

    // Inisialisasi seed random dengan waktu sekarang
    srand(time(0));

