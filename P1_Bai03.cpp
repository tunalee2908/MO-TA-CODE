#include <iostream>
using namespace std;
int n;
int x[10];
bool dung[10];
long long dem = 0;
void thu(int i) {
    if (i == n) {
        for (int j = 0; j < n; j++) {
            cout << x[j];
            if (j < n - 1) cout << " ";
        }
        cout << "\n";
        dem = dem + 1;
        return;
    }
    for (int v = 1; v <= n; v++) {
        if (dung[v] == false) {
            dung[v] = true;
            x[i] = v;
            thu(i + 1);
            dung[v] = false;
        }
    }
}
int main() {
    cin >> n;
    thu(0);
    cout << "Total: " << dem << "\n";
    return 0;
}