#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    map<ll int, bool> hor, ver;
    ll int h, v, day = 1;

    for (ll int i = 1; i <= n; i++) {
        hor[i] = false;
        ver[i] = false;
    }

    for (ll int i = 0; i < n * n; i++) {
        cin >> h >> v;
        if (!hor[h] && !ver[v]) {
            cout << day << " ";
            hor[h] = true;
            ver[v] = true;
        }

        day++;
    }

    return 0;
}