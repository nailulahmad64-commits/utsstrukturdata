#include <iostream>
using namespace std;

// Function untuk menghitung total honor
int hitungHonor(int jamKerja) {
    int honorHarian = 80000;
    int lemburPerJam = 10000;
    int totalHonor;

    if (jamKerja > 8) {
        int jamLembur = jamKerja - 8;
        totalHonor = honorHarian + (jamLembur * lemburPerJam);
    } else {
        totalHonor = honorHarian;
    }

    return totalHonor;
}

int main() {
    int jumlahData;

    cout << "Masukkan jumlah data pegawai: ";
    cin >> jumlahData;

    string nama;
    int jamKerja;

    for (int i = 1; i <= jumlahData; i++) {
        cout << "\nData Pegawai ke-" << i << endl;

        cout << "Masukkan nama pegawai : ";
        cin >> nama;

        cout << "Masukkan jumlah jam kerja : ";
        cin >> jamKerja;

        int totalHonor = hitungHonor(jamKerja);

        cout << "Total honor pegawai " << nama
             << " = Rp. " << totalHonor << endl;
    }

    return 0;
}
