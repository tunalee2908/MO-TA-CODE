#include <iostream>
using namespace std;
struct CongViec {
    int n;
    char a, b, c;
    bool laChuyen;
};
CongViec ngan[200];
int top = 0;
void push(int n, char a, char b, char c, bool laChuyen) {
    ngan[top].n = n;
    ngan[top].a = a;
    ngan[top].b = b;
    ngan[top].c = c;
    ngan[top].laChuyen = laChuyen;
    top = top + 1;
}
int main() {
    int n;
    cin >> n;
    bool inBuoc = true;
    if (n > 16) inBuoc = false;
    long long dem = 0;
    push(n, 'A', 'B', 'C', false);
    while (top > 0) {
        top = top - 1;
        CongViec f = ngan[top];
        if (f.n == 0) {
            continue;
        }
        if (f.laChuyen) {
            dem = dem + 1;
            if (inBuoc) {
                cout << "Move disk " << f.n << ": " << f.a << " -> " << f.c << "\n";
            }
        } else {
            push(f.n - 1, f.b, f.a, f.c, false);
            push(f.n, f.a, f.b, f.c, true);
            push(f.n - 1, f.a, f.c, f.b, false);
        }
    }
    cout << "Total moves: " << dem << "\n";
    return 0;
}