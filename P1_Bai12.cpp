#include <iostream>
#include <string>
using namespace std;
long long ngan[1000];
int top = 0;
bool laSo(string t) {
    int i = 0;
    if (t[0] == '-' && t.size() > 1) i = 1;
    for (; i < (int)t.size(); i++) {
        if (t[i] < '0' || t[i] > '9') return false;
    }
    return true;
}
long long luyThua(long long a, long long b) {
    long long ketQua = 1;
    for (long long i = 0; i < b; i++) ketQua = ketQua * a;
    return ketQua;
}
int main() {
    string tu;
    while (cin >> tu) {
        if (laSo(tu)) {
            ngan[top] = stoll(tu);
            top++;
        }
        else if (tu == "+" || tu == "-" || tu == "*" || tu == "/" || tu == "^") {
            if (top < 2) { cout << "LỖI: biểu thức không hợp lệ\n"; return 0; }
            long long phai = ngan[top - 1];
            long long trai = ngan[top - 2];
            top = top - 2;
            long long ketQua = 0;
            if (tu == "+") ketQua = trai + phai;
            else if (tu == "-") ketQua = trai - phai;
            else if (tu == "*") ketQua = trai * phai;
            else if (tu == "/") {
                if (phai == 0) { cout << "LỖI: chia cho 0\n"; return 0; }
                ketQua = trai / phai;
            }
            else {
                if (phai < 0) { cout << "LỖI: biểu thức không hợp lệ\n"; return 0; }
                ketQua = luyThua(trai, phai);
            }
            ngan[top] = ketQua;
            top++;
        }
        else { cout << "LỖI: biểu thức không hợp lệ\n"; return 0; }
    }
    if (top != 1) cout << "LỖI: biểu thức không hợp lệ\n";
    else cout << ngan[0] << "\n";
    return 0;
}