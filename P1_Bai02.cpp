#include <iostream>
using namespace std;
long long memo[61][61];
long long soBaiToanCon = 0;
long long C(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    }
    if (memo[n][k] != -1) {
        return memo[n][k];
    }
    soBaiToanCon = soBaiToanCon + 1;
    long long kq = C(n - 1, k - 1) + C(n - 1, k);
    memo[n][k] = kq;
    return kq;
}
int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i <= 60; i++) {
        for (int j = 0; j <= 60; j++) {
            memo[i][j] = -1;
        }
    }
    long long kq = C(n, k);
    cout << "C(" << n << "," << k << ") = " << kq << "\n";
    cout << "Subproblems computed (memo): " << soBaiToanCon << "\n";
    cout << "Calls without memo: " << 2 * kq - 1 << "\n";
    return 0;
}