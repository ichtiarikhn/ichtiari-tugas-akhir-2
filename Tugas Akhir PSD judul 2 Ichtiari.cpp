#include <iostream>
using namespace std;

#define MAX_SISWA 40
#define MAX_NAMA 50

struct Siswa {
    char nama[MAX_NAMA];
    int nilai;
};

void tukar(Siswa *a, Siswa *b) {
    Siswa temp = *a;
    *a = *b;
    *b = temp;
}

void exchangeSort(Siswa daftar[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (daftar[i].nilai < daftar[j].nilai) { 
                tukar(&daftar[i], &daftar[j]);
            }
        }
    }
}

void tampilkanDaftar(const Siswa daftar[], int n) {
    cout << "No. | Nama Siswa | Nilai" << endl;
    cout << "------------------------------------" << endl;

    for (int i = 0; i < n; ++i) {
        cout << (i + 1) << ".  | " << daftar[i].nama << " | " << daftar[i].nilai << endl;
    }
}


int main() {
    Siswa daftarSiswa[MAX_SISWA];
    int n;
    
    cout << "--- Sorting Nilai Ujian Siswa Interaktif ---" << endl;
    cout << "Jumlah siswa (maks " << MAX_SISWA << "): ";
    cin >> n;

    if (n <= 0 || n > MAX_SISWA) {
        cout << "Jumlah tidak valid." << endl;
        return 0;
    }

    cout << "\n--- Masukkan Data ---" << endl;
    cin.ignore(); 

    for (int i = 0; i < n; ++i) {
        cout << "Siswa ke-" << (i + 1) << endl;       
        cout << "  Nama: ";
        cin.getline(daftarSiswa[i].nama, MAX_NAMA);       
        cout << "  Nilai: ";
        cin >> daftarSiswa[i].nilai;
        
        if (i < n - 1) {
            cin.ignore(); 
        }
    }

    cout << "\n[ Data Awal ]" << endl;
    tampilkanDaftar(daftarSiswa, n);
    exchangeSort(daftarSiswa, n);

    cout << "\n[ Hasil Sorting: Nilai Tertinggi ]" << endl;
    tampilkanDaftar(daftarSiswa, n);

    return 0;
}
