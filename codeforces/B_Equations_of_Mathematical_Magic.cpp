#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a;
        cin >> a;

        ll int count = 0;

        while (a) {
            if (a & 1) {
                count++;
            }
            a = a >> 1;
        }

        cout << fixed << setprecision(0) << pow(2, count) << "\n";
    }

    return 0;
}