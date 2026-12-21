#include <iostream>
#include <ctime>
#include <algorithm>
using namespace std;
long long cmp = 0;
long long ghi = 0;
void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++) {
            cmp++;
            if (a[j] < a[m]) m = j;
        }
        if (m != i) {
            int t = a[i]; a[i] = a[m]; a[m] = t;
            ghi = ghi + 2;
        }
    }
}
void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0) {
            cmp++;
            if (a[j] <= key) break;
            a[j + 1] = a[j];
            ghi++;
            j--;
        }
        a[j + 1] = key;
        ghi++;
    }
}
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool daDoi = false;
        for (int j = 0; j < n - 1 - i; j++) {
            cmp++;
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                ghi = ghi + 2;
                daDoi = true;
            }
        }
        if (daDoi == false) break;
    }
}
void quickSort(int a[], int l, int r) {
    if (l >= r) return;
    int chot = a[(l + r) / 2];
    int i = l, j = r;
    while (i <= j) {
        cmp++;
        while (a[i] < chot) { i++; cmp++; }
        cmp++;
        while (a[j] > chot) { j--; cmp++; }
        if (i <= j) {
            int t = a[i]; a[i] = a[j]; a[j] = t;
            ghi = ghi + 2;
            i++; j--;
        }
    }
    quickSort(a, l, j);
    quickSort(a, i, r);
}
unsigned long long trangThai;
int ngauNhien() {
    trangThai = trangThai * 6364136223846793005ULL + 1442695040888963407ULL;
    return (int)((trangThai >> 33) % 1000000);
}
int goc[20005];
int a[20005];
int main() {
    int n, seed, loai;
    cin >> n >> seed >> loai;
    trangThai = seed;
    for (int i = 0; i < n; i++) goc[i] = ngauNhien();
    if (loai == 1 || loai == 2) {
        sort(goc, goc + n);
    }
    if (loai == 2) {
        for (int i = 0; i < n / 2; i++) {
            int t = goc[i]; goc[i] = goc[n - 1 - i]; goc[n - 1 - i] = t;
        }
    }
    cout << "n=" << n << " seed=" << seed << " type=" << loai << "\n";
    const char* ten[4] = {"Selection", "Insertion", "Bubble", "Quick"};
    for (int k = 0; k < 4; k++) {
        for (int i = 0; i < n; i++) a[i] = goc[i];
        cmp = 0;
        ghi = 0;
        clock_t batDau = clock();
        if (k == 0) selectionSort(a, n);
        if (k == 1) insertionSort(a, n);
        if (k == 2) bubbleSort(a, n);
        if (k == 3) quickSort(a, 0, n - 1);
        clock_t ketThuc = clock();
        bool dung = true;
        for (int i = 0; i + 1 < n; i++) {
            if (a[i] > a[i + 1]) dung = false;
        }
        cout << ten[k] << " comparisons=" << cmp << " writes=" << ghi;
        if (dung) cout << " sorted=OK\n";
        else cout << " sorted=FAIL\n";
        double ms = (double)(ketThuc - batDau) * 1000.0 / CLOCKS_PER_SEC;
        cerr << ten[k] << " time_ms=" << ms << "\n";
    }
    return 0;
}