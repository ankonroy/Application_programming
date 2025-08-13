#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp = 0, x = 0, y = 0, z = 0;
    cin >> n;

    while(n--) {
        cin >> temp;
        x += temp;
        cin >> temp;
        y += temp;
        cin >> temp;
        z += temp;
    }

    if (x == 0 && y == 0 && z == 0) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}