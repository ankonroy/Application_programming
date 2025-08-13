#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int x, y, k;

        cin >> x >> y >> k;


        ll int n = (((k * (1 + y)) - 1) / (x - 1));

        if (n * x - n + 1 < k * (1 + y)) {
            n++;
        }
        
        cout << n + k << endl;
    }

    return 0;
}