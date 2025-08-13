#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, k;

        cin >> n >> k;

        int extra = floor(k / n), last_extra = 0;

        while (extra != 0) {
            k += extra;
            last_extra += extra;
            extra = floor(k / n) - last_extra;
        }

        cout << k << endl;

    }

    return 0;
}