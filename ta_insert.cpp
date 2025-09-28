#include <iostream>
using namespace std;

int main() {
    int n;
    string arr[1005];

    cout << "Masukkan jumlah barang belanjaan: ";
    cin >> n;
 
    cout << "Masukkan nama barang belanjaan:" << endl;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    // pengurutan insertion sort
    for (int i = 1; i < n; i++) {
        string temp = arr[i]; // variabel sementara
        int j = i - 1;

        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j]; // geser elemen ke kanan
            j--;
        }
        arr[j + 1] = temp; // ssip elemen di yg tepat
    }

    cout << "Daftar barang belanjaan setelah diurutkan berdasarkan abjad: ";
    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}
