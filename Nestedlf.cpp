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

int main() {
    double nilBI, nilMT, rerata;
    string status;

    cout << "Masukkan nilai Bahasa Inggris = ";
    cin >> nilBI;
    cout << "Masukkan nilai Matematika = ";
    cin >> nilMT;

    rerata = Rata_rata(nilBI, nilMT);
    status = Status_lulus(rerata);

    cout << "Status kelulusan = " << status
         << ", dengan nilai rerata = " << rerata << endl;

    return 0;
}
