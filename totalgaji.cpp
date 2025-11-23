#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char golongan;
    int jamLembur;
    double tarifPerJam, totalGajiKotor, pajak, totalGajiBersih;

    cout << "=== Program Hitung Gaji Lembur Harian ===" << endl;
    cout << "Masukkan Golongan Karyawan (A/B/C): ";
    cin >> golongan;
    cout << "Masukkan Jumlah Jam Lembur: ";
    cin >> jamLembur;

    // Tentukan tarif berdasarkan golongan
    switch (toupper(golongan)) {
        case 'A':
            tarifPerJam = 15000;
            break;
        case 'B':
            tarifPerJam = 20000;
            break;
        case 'C':
            tarifPerJam = 30000;
            break;
        default:
            cout << "Golongan tidak valid!" << endl;
            return 0;
    }

    // Hitung gaji lembur dengan ketentuan progresif
    totalGajiKotor = 0;
    for (int i = 1; i <= jamLembur; i++) {
        if (i <= 5)
            totalGajiKotor += tarifPerJam;
        else
            totalGajiKotor += 1.5 * tarifPerJam;
    }

    // Hitung potongan pajak
    if (totalGajiKotor >= 200000)
        pajak = 0.05 * totalGajiKotor;
    else
        pajak = 0;

    // Hitung total gaji bersih
    totalGajiBersih = totalGajiKotor - pajak;

    // Tampilkan hasil
    cout << fixed << setprecision(0);
    cout << "\n=== Hasil Perhitungan Gaji Lembur ===" << endl;
    cout << "Total Gaji Lembur Kotor : Rp" << totalGajiKotor << endl;
    cout << "Potongan Pajak (5%)     : Rp" << pajak << endl;
    cout << "Total Gaji Lembur Bersih: Rp" << totalGajiBersih << endl;

    return 0;
}