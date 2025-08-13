#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, clicks = 0, last, temp;
    cin >> n;

    vector<ll int> ones;

    bool flag = false;

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        if (temp == 1) ones.push_back(i), flag = true;
    }

    if (flag) clicks++;

    for (ll int i = 1; i < ones.size(); i++) {
        if (ones[i] - ones[i - 1] > 1) {
            clicks += 2;
        } else {
            clicks++;
        }
    }

    cout << clicks << endl;

    return 0;
}