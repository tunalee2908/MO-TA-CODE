#include <iostream>
using namespace std;
int a[100005];
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool daDoi = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                daDoi = true;
            }
        }
        if (daDoi == false) {
            break;
        }
    }
}
int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    bubbleSort(a, n);
    for (int i = 0; i < n; i++) {
        cout << a[i];
        if (i < n - 1) cout << " ";
    }
    cout << "\n";
    return 0;
}