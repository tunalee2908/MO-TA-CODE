#include <iostream>
#include <string>
using namespace std;
int mang[1000], soLuong1 = 0;
void themVaoMang(int x) { mang[soLuong1] = x; soLuong1++; }
int layRaMang() { soLuong1--; return mang[soLuong1]; }
int xemMang() { return mang[soLuong1 - 1]; }
struct Nut { int so; Nut* ketTiep; };
Nut* dinh = NULL;
int soLuong2 = 0;
void themVaoList(int x) { Nut* n = new Nut; n->so = x; n->ketTiep = dinh; dinh = n; soLuong2++; }
int layRaList() { Nut* n = dinh; int x = n->so; dinh = n->ketTiep; delete n; soLuong2--; return x; }
int xemList() { return dinh->so; }
int main() {
    int soLenh;
    cin >> soLenh;
    bool giongNhau = true;
    for (int i = 0; i < soLenh; i++) {
        string lenh;
        cin >> lenh;
        if (lenh == "push") {
            int x;
            cin >> x;
            themVaoMang(x);
            themVaoList(x);
        }
        else if (lenh == "pop") {
            if (soLuong1 == 0) { cout << "RỖNG\n"; }
            else {
                int a = layRaMang(), b = layRaList();
                if (a != b) giongNhau = false;
                cout << a << "\n";
            }
        }
        else if (lenh == "top") {
            if (soLuong1 == 0) { cout << "RỖNG\n"; }
            else {
                if (xemMang() != xemList()) giongNhau = false;
                cout << xemMang() << "\n";
            }
        }
        else if (lenh == "size") {
            if (soLuong1 != soLuong2) giongNhau = false;
            cout << soLuong1 << "\n";
        }
        else if (lenh == "empty") {
            cout << (soLuong1 == 0 ? "RỖNG\n" : "KHÔNG RỖNG\n");
        }
    }
    cout << (giongNhau ? "Mảng và danh sách liên kết khớp nhau: OK\n" : "Mảng và danh sách liên kết không khớp\n");
    return 0;
}