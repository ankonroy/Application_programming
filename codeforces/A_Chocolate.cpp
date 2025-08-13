#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int h, w, n, temp;
    cin >> h >> w >> n;

    vector<ll int> a(n);
    queue<pair<ll int, ll int>> que;
    pair<ll int, ll int> pir;

    pir.first = h;
    pir.second = w;

    que.push(pir);

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        a[i] = pow(2, temp);
    }

    sort(a.begin(), a.end());

    

    return 0;
}