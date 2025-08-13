#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int x, y;
        cin >> x >> y;

        ll int screen = (y / 2);
        if (y % 2) screen++;

        ll int extra = (screen * 15) - (y * 4);

        x -= extra;

        if (x > 0) {
            screen += (x / 15);
            if (x % 15) screen++;
        }

        cout << screen << endl;
    }

    return 0;
}