#include <iostream>
using namespace std;
long long dem = 0;
bool inBuoc = true;
void hanoi(int n, char a, char b, char c) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, a, c, b);
    dem = dem + 1;
    if (inBuoc) {
        cout << "Move disk " << n << ": " << a << " -> " << c << "\n";
    }
    hanoi(n - 1, b, a, c);
}
int main() {
    int n;
    cin >> n;
    if (n > 16) {
        inBuoc = false;
    }
    hanoi(n, 'A', 'B', 'C');
    cout << "Total moves: " << dem << "\n";
    return 0;
}