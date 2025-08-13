#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    pair<ll int, ll int> a, b, c;

    cin >> n;
    cin >> a.first >> a.second;
    cin >> b.first >> b.second;
    cin >> c.first >> c.second;

    b.first -= a.first;
    b.second -= a.second;
    c.first -= a.first;
    c.second -= a.second;

    bool condition1 = (b.first > 0 && c.first < 0) || (b.first < 0 && c.first > 0);
    bool condition2 = (b.second > 0 && c.second < 0) || (b.second < 0 && c.second > 0);


    if (condition1 || condition2) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
    }


    return 0;
}