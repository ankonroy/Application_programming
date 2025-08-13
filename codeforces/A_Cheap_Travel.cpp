#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, a, b;
    cin >> n >> m >> a >> b;

    ll int cost1 = a * n, cost2 = ((n / m) * b) + ((n % m) * a), cost3 = ((n / m) * b) + ((n % m)? b : 0);

    cout << min(min(cost1, cost2), cost3) << endl;

    return 0;
}