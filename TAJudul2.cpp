#include <iostream>
#include <string>
using namespace std;

void tukar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n;
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    string nama[100];
    int nilai[100];


    for (int i = 0; i < n; i++) {
        cout << "Nama siswa ke-" << i + 1 << ": ";
        cin >> nama[i];
        cout << "Nilai " << nama[i] << ": ";
        cin >> nilai[i];
    }

    for (int i = 0; i < n - 1; i++) {
        int pos = i;
        for (int j = i + 1; j < n; j++) {
            if (nilai[j] < nilai[pos]) { 
                pos = j;
            }
        }
        if (pos != i) {
            tukar(&nilai[i], &nilai[pos]);
            swap(nama[i], nama[pos]);  
        }
    }

    cout << "\nDaftar siswa setelah diurutkan berdasarkan nilai (terendah ke tertinggi):\n";
    for (int i = 0; i < n; i++) {
        cout << nama[i] << " : " << nilai[i] << endl;
    }

    return 0;
}
