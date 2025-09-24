#include <iostream>
#include <iomanip>  // Untuk setprecision dan setw
using namespace std;

void menu() {
    cout << "\n=== APLIKASI PENGELOLAAN NILAI SISWA ===" << endl;
    cout << "1. Input Nilai Siswa (5 Siswa, 3 Mata Pelajaran)" << endl;
    cout << "2. Tampilkan Semua Nilai" << endl;
    cout << "3. Hitung dan Tampilkan Rata-rata per Siswa" << endl;
    cout << "4. Keluar" << endl;
    cout << "Pilih menu (1-4): ";
}

int main() {
    int nilai[5][3];  // Array 2D: 5 siswa, 3 mata pelajaran (Matematika=0, BI=1, Inggris=2)
    int choice;
    bool running = true;
    string mataPelajaran[3] = {"Matematika", "Bahasa Indonesia", "Bahasa Inggris"};

    while (running) {
        menu();
        cin >> choice;

        switch (choice) {
            case 1:  // Input Nilai
                cout << "\nInput Nilai untuk 5 Siswa:" << endl;
                for (int i = 0; i < 5; i++) {
                    cout << "Siswa " << (i + 1) << ":" << endl;
                    for (int j = 0; j < 3; j++) {
                        cout << "  Nilai " << mataPelajaran[j] << ": ";
                        cin >> nilai[i][j];
                    }
                }
                cout << "Input selesai!" << endl;
                break;

            case 2:  // Tampilkan Nilai
                cout << "\nDaftar Nilai Siswa:" << endl;
                cout << setw(10) << "Siswa" << setw(15) << "Matematika" 
                     << setw(20) << "Bahasa Indonesia" << setw(15) << "Inggris" << endl;
                for (int i = 0; i < 5; i++) {
                    cout << setw(10) << ("Siswa " + to_string(i + 1));
                    for (int j = 0; j < 3; j++) {
                        cout << setw(15) << nilai[i][j];
                    }
                    cout << endl;
                }
                break;

            case 3:  // Hitung Rata-rata
                cout << "\nRata-rata Nilai per Siswa:" << endl;
                cout << setw(10) << "Siswa" << setw(15) << "Rata-rata" << endl;
                for (int i = 0; i < 5; i++) {
                    double rata = 0;
                    for (int j = 0; j < 3; j++) {
                        rata += nilai[i][j];
                    }
                    rata /= 3;
                    cout << setw(10) << ("Siswa " + to_string(i + 1)) << setw(15) << fixed << setprecision(2) << rata << endl;
                }
                break;

            case 4:  // Keluar
                running = false;
                cout << "\nTerima kasih! Program selesai." << endl;
                break;

            default:
                cout << "Pilihan tidak valid! Pilih 1-4." << endl;
                break;
        }
    }
    return 0;
}
