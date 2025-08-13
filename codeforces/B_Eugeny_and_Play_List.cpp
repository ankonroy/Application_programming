#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, c, t, moments = 0, time;
    vector<ll int> ct = {};
    cin >> n >> m;

    while(n--) {
        cin >> c >> t;
        moments += (c * t);
        ct.push_back(moments);
    }

    // cout << ct.size() << endl;

    int i = 0;

    while(m--) {
        cin >> time;
        // int count = 1;

        for ( ;i < ct.size(); i++) {
            if (time <= ct[i]) {
                cout << (i + 1) << endl;
                break;
            }
        }
        
        
    }

    return 0;
}