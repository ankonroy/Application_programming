#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        long int n, k;
        cin >> n >> k;
        
        if (n > k) {
            k *= ceil((1.0 * n) / k);
        }

        // cout << k << endl;

        cout << fixed << (int)ceil((1.0 * k) / n) << endl;
    }
    return 0;
}