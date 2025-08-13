#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n, 0), b(n, 0);
        set<pair<ll int, ll int>> turn;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < n; i++) {
            cin >> b[i];
        }

        for (ll int i = 0; i < n; i++) {
            for (ll int j = i + 1; j < n; j++) {
                if (a[i] > a[j] || b[i] > b[j]) {
                    pair<ll int, ll int> temp;
                    temp.first = i;
                    temp.second = j;
                    turn.insert(temp);
                }
            }
        }

        for (auto it : turn) {
            swap(a[it.first], a[it.second]);
            swap(b[it.first], b[it.second]);
        }

        for (auto it : a) {
            cout << it << " ";
        }

        cout << endl; 

        for (auto it : b) {
            cout << it << " ";
        }

        cout << endl;     
    }

    return 0;
}