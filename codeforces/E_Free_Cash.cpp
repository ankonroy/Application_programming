#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, h, m, cache = 0;
    cin >> n;

    vector<ll int> minutes(60, 0);
    vector<vector<ll int>> hours;

    for (ll int i = 0; i < 24; i++) {
        hours.push_back(minutes);
    }



    while(n--) {
        cin >> h >> m;
        hours[h][m]++;

        if (hours[h][m] > cache) {
            cache = hours[h][m];
        }
    }

    cout << cache << endl;

    return 0;
}