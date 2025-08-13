#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    string s;
    cin >> s;

    set<char> st;
    vector<ll int> size;

    for (ll int i = 0; i < n; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            ll int count = 0;
            for (auto  it : st) count++;
            size.push_back(count);
            st = {};
            continue;
        }

        st.insert(s[i]);
    }

    ll int count = 0;
    for (auto  it : st) count++;
    size.push_back(count);
    st = {};
    // continue;

    ll int max = 0;
    for (auto it : size) {
        if (it > max) max = it;
        // cout << it << " ";
    }

    // cout << endl;

    cout << max << endl;

    return 0;
}