#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int y, x;
        cin >> y >> x;

        if (y <= x) {
            if (x % 2 == 1) {
                x = x * x;
                cout << (x - (y - 1)) << endl;
            } else {
                x--;
                x = (x * x) + 1;
                cout << (x + (y - 1)) << endl;
            }

            
        } else {
            if (y % 2 == 0) {
                y = y * y;
                cout << (y - (x - 1)) << endl;
            } else {
                y--;
                y = (y * y) + 1;
                cout << (y + (x - 1)) << endl;
            }

            
        }

    }

    return 0;
}