#include <iostream>
#include <string>
using namespace std;
int doManh(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0;
}
bool laChuSo(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}
char ngan[1000];
int top = 0;
int main() {
    string s;
    getline(cin, s);
    string ketQua = "";
    bool coLoi = false;
    bool dangCanSo = true;
    int i = 0;
    while (i < (int)s.size() && !coLoi) {
        char c = s[i];
        if (c == ' ' || c == '\t' || c == '\r') { i++; }
        else if (laChuSo(c)) {
            string so = "";
            while (i < (int)s.size() && laChuSo(s[i])) { so = so + s[i]; i++; }
            if (!dangCanSo) coLoi = true;
            ketQua = ketQua + so + " ";
            dangCanSo = false;
        }
        else if (c == '(') {
            if (!dangCanSo) coLoi = true;
            ngan[top] = c; top++; i++;
        }
        else if (c == ')') {
            if (dangCanSo) coLoi = true;
            while (!coLoi && top > 0 && ngan[top - 1] != '(') {
                ketQua = ketQua + ngan[top - 1] + " ";
                top--;
            }
            if (top == 0) coLoi = true; else top--;
            i++;
        }
        else if (doManh(c) > 0) {
            if (dangCanSo) coLoi = true;
            while (!coLoi && top > 0 && ngan[top - 1] != '(' &&
                   (doManh(ngan[top - 1]) > doManh(c) ||
                    (doManh(ngan[top - 1]) == doManh(c) && c != '^'))) {
                ketQua = ketQua + ngan[top - 1] + " ";
                top--;
            }
            ngan[top] = c; top++;
            dangCanSo = true; i++;
        }
        else { coLoi = true; }
    }
    if (dangCanSo) coLoi = true;
    while (!coLoi && top > 0) {
        if (ngan[top - 1] == '(') coLoi = true;
        else ketQua = ketQua + ngan[top - 1] + " ";
        top--;
    }
    if (coLoi) cout << "LỖI\n";
    else { ketQua.pop_back(); cout << ketQua << "\n"; }
    return 0;
}