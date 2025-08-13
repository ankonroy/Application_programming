#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int x, y, z;
    cin >> x >> y >> z;

    ll int cm = x / z, cs = y / z;

    if ((x % z) + (y % z) >= z) {
        cout << (cm + cs + 1) << " " << min(z - (x % z), z - (y % z));
    } else {
        cout << (cm + cs) << " " << 0 << endl;
    }

    

    return 0;
}