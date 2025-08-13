#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    if (n == 1) {
        cout << n;
        return 0;
    }

    if (n <= 3) {
        cout << "NO SOLUTION" << endl;
    } else {
        for (ll int i = 2; i <= n; i += 2) cout << i << " ";
        for (ll int i = 1; i <= n; i += 2) cout << i << " ";
    }


    return 0;
}