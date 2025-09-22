#include <iostream>
using namespace std;

int main() {
    int kategori;

    cout << "Masukkan jumlah kategori rasa (misal asin, manis, pedas): ";
    cin >> kategori;

    string* namaKategori = new string[kategori];
    for (int i = 0; i < kategori; i++) {
        cout << "Masukkan nama kategori rasa ke-" << i+1 << ": ";
        cin >> namaKategori[i];
    }

    int* jenis = new int[kategori]; 
    string** namaJenis = new string*[kategori]; 
    for (int i = 0; i < kategori; i++) {
        cout << "\nMasukkan jumlah jenis bahan untuk kategori " << namaKategori[i] << ": ";
        cin >> jenis[i];

        namaJenis[i] = new string[jenis[i]];
        for (int j = 0; j < jenis[i]; j++) {
            cout << "  Masukkan nama jenis bahan ke-" << j+1 << " kategori " << namaKategori[i] << ": ";
            cin >> namaJenis[i][j];
        }
    }

    int** stok = new int*[kategori];
    for (int i = 0; i < kategori; i++) {
        stok[i] = new int[jenis[i]];
    }

    for (int i = 0; i < kategori; i++) {
        cout << "\nMasukkan stok bahan untuk kategori " << namaKategori[i] << ":\n";
        for (int j = 0; j < jenis[i]; j++) {
            cout << "  Stok " << namaJenis[i][j] << ": ";
            cin >> stok[i][j];
        }
    }

    cout << "\nDaftar stok bahan restoran:\n";
    for (int i = 0; i < kategori; i++) {
        cout << "Kategori " << namaKategori[i] << ":\n";
        cout << "Bahan\t\tStok\n";
        for (int j = 0; j < jenis[i]; j++) {
            cout << namaJenis[i][j] << "\t\t" << stok[i][j] << endl;
        }
        cout << endl;
    }
    return 0;
}
