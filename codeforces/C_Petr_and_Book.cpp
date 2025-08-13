#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> days(7, 0);

    for (ll int i = 0; i < 7; i++) {
        cin >> days[i];
    }

    for (ll int i = 1; i < 7; i++) {
        days[i] = days[i] + days[i - 1];
    }

    if (n > days[6] && n % days[6] != 0) {
        n = n % days[6];
    } else if (n % days[6] == 0) {
        n = days[6];
    }

    for (ll int i = 0; i < 7; i++) {
        if (days[i] >= n) {
            cout << i + 1 << endl;
            break;
        }
    }

    return 0;
}