#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int x1, y1, x2, y2, x, y;
    cin >> x1 >> y1 >> x2 >> y2 >> x >> y;

    if (abs(x1- x2) % x == 0 && abs(y1- y2) % y == 0) {
        ll int a = abs(x1- x2) / x;
        ll int b = abs(y1- y2) / y;

        if (abs(a - b) % 2 == 0) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }        
    } else {
        cout << "NO" << "\n";
    }



    return 0;
}