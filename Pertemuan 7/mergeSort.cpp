#include <iostream>
using namespace std;

// Fungsi untuk menggabungkan dua sub-array dan mencetak prosesnya
void merge(int data[], int left, int mid, int right, int n) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Array sementara
    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = data[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = data[mid + 1 + j];

    int i = 0, j = 0, k = left;

    // Proses penggabungan sambil mengurutkan
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        k++;
    }

    // Menyalin sisa elemen L[] jika ada
    while (i < n1) {
        data[k] = L[i];
        i++;
        k++;
    }

    // Menyalin sisa elemen R[] jika ada
    while (j < n2) {
        data[k] = R[j];
        j++;
        k++;
    }

    // Menampilkan kondisi array setelah setiap proses merge
    for (int x = 0; x < n; x++) {
        cout << data[x] << " ";
    }
    cout << endl;
}

// Fungsi rekursif Merge Sort
void mergeSort(int data[], int left, int right, int n) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Urutkan bagian kiri dan kanan
        mergeSort(data, left, mid, n);
        mergeSort(data, mid + 1, right, n);

        // Gabungkan kedua bagian
        merge(data, left, mid, right, n);
    }
}

int main() {
    int n;

    cout << "Masukkan jumlah elemen data: ";
    cin >> n;

    int data[n];

    cout << "Masukkan data: ";
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Merge sort
    mergeSort(data, 0, n - 1, n);

    cout << "Array setelah selesai sorting: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    return 0;
}