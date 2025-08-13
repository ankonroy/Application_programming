#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> vec;

    while (n != 1) {
        vec.push_back(n);
        if (n % 2 == 1) {
            n = (3 * n) + 1;
        } else {
            n /= 2;
        }
    }

    vec.push_back(1);

    for (auto it : vec) cout << it << " ";

    return 0;
}