#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, a, ns, ms;
    cin >> n >> m >> a;

    ns = ceil((n * (1.0)) / a);
    ms = ceil((m * (1.0)) / a);

    cout << (ns * ms) << endl;

    return 0;
}