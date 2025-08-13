#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<pair<ll int, ll int>> ans;

void TOH(ll int n, ll int a, ll int b, ll int c) {
    pair<ll int, ll int> temp;
    temp.first = a;
    temp.second = c;

    if (n == 1) {
        ans.push_back(temp);
        return;
    }

    TOH(n - 1, a, c, b);
    ans.push_back(temp);
    TOH(n - 1, b, a, c);
}

int main() {
    ll int n;
    cin >> n;

    TOH(n, 1, 2, 3);

    cout << ans.size() << endl;

    for (auto it : ans) {
        cout << it.first << " " << it.second << endl;
    }

    return 0;
}