#include <iostream>
using namespace std;

// Fungsi untuk menghitung rata-rata
double Rata_rata(double a, double b) {
    return (a + b) / 2;
}

// Fungsi untuk menentukan status kelulusan
string Status_lulus(double r) {
    if (r >= 60) {
        if (r > 80) {
            return "Lulus Cumlade";
        } else {
            return "Lulus Baik";
        }
    } else {
        return "Gagal";
    }
}


