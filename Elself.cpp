#include <iostream>
using namespace std;

double Rata_rata(double a, double b){
    return (a+b)/2;
}

string Status_lulus(double r){
    return (r >= 60) ? "Lolos" : "Gagal";
}

int main(){
    double nilBI, nilMT, rerata;
    string status;

    cout <<"Masukkan nilai Bahasa Inggris = ";
    cin >> nilBI;
    cout <<"Masukkan nilai Matematika = ";
    cin >> nilMT;

    rerata = Rata_rata(nilBI, nilMT);
    status = Status_lulus(rerata);

    cout << "Status kelulusan = "<< status
         << ", dengan nilai rerata = "<< rerata << endl;
}
