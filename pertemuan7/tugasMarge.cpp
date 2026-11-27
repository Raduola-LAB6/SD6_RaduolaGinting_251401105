#include <iostream>
using namespace std;

void cetak(int a[], int kiri, int kanan) {
    cout << "[";
    for (int i = kiri; i <= kanan; i++) cout << " " << a[i];
    cout << " ]";
}

void gabung(int a[], int kiri, int tengah, int kanan) {
    int hasil[100];
    int i = kiri, j = tengah + 1, k = 0;

    while (i <= tengah && j <= kanan) {
        cout << "  Bandingkan " << a[i] << " dan " << a[j];
        if (a[i] <= a[j]) {
            cout << " -> ambil " << a[i] << "\n";
            hasil[k++] = a[i++];
        } else {
            cout << " -> ambil " << a[j] << "\n";
            hasil[k++] = a[j++];
        }
    }
    while (i <= tengah) hasil[k++] = a[i++];   
    while (j <= kanan)  hasil[k++] = a[j++];   

    for (k = 0; k <= kanan - kiri; k++) a[kiri + k] = hasil[k];

    cout << "  Hasil gabung: ";
    cetak(a, kiri, kanan);
    cout << "\n\n";
}

void mergeSort(int a[], int kiri, int kanan) {
    if (kiri >= kanan) return;               

    int tengah = (kiri + kanan) / 2;

    cout << "Bagi: ";
    cetak(a, kiri, kanan);
    cout << " -> ";
    cetak(a, kiri, tengah);
    cout << " dan ";
    cetak(a, tengah + 1, kanan);
    cout << "\n";

    mergeSort(a, kiri, tengah);
    mergeSort(a, tengah + 1, kanan);
    gabung(a, kiri, tengah, kanan);
}

int main() {
    int a[] = {12, 9, 52, 26, 30, 36, 21};
    int n = 7;

    cout << "Array awal: ";
    cetak(a, 0, n - 1);
    cout << "\n\n";

    mergeSort(a, 0, n - 1);

    cout << "Hasil akhir: ";
    cetak(a, 0, n - 1);
    cout << "\n";
    return 0;
}