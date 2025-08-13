#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n >> k;

    if (n == 1) {
        cout << 0 << endl;
        return 0;
    }
  
    if (n >= k) {
        if (k % 2 == 0) {
            cout << (k / 2) - 1 << endl;
        } else {
            cout << (k / 2) << endl;
        }
    } else {
        ll int minimun = min(n - (k / 2), (k / 2));

        cout << max(0LL, minimun) << endl;
    }
    
    return 0;
}