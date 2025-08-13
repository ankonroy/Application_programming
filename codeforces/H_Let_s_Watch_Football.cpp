#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b, c;
    cin >> a >> b >> c;

    cout << ceil(1.0 * (a * c) / b)  - c << endl;

    return 0;
}