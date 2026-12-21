#include <iostream>
using namespace std;
int a[100005];
void quickSort(int a[], int l, int r) {
    if (l >= r) {
        return;
    }
    int chot = a[(l + r) / 2];
    int i = l;
    int j = r;
    while (i <= j) {
        while (a[i] < chot) i++;
        while (a[j] > chot) j--;
        if (i <= j) {
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }
    quickSort(a, l, j);
    quickSort(a, i, r);
}
int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    quickSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << a[i];
        if (i < n - 1) cout << " ";
    }
    cout << "\n";
    return 0;
}