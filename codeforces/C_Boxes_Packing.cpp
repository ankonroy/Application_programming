#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp;
    set<ll int> boxes = {};
    map<ll int, ll int> mpf, mps;

    cin >> n;

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        boxes.insert(temp);
        mpf[temp]++;
        mps[temp]++;
    }

    vector<ll int> boxes_vec(boxes.begin(), boxes.end());
    ll int res = 0;

    // for (auto it : boxes_vec) {
    //     cout << it << " = " << mpf[it] << ", " << mps[it] << endl;
    // }

    // cout << endl;

    for (ll int i = 0, j = 1; i < boxes_vec.size() && j < boxes_vec.size(); ) {
        if (mpf[boxes_vec[i]] < mps[boxes_vec[j]]) {
            mps[boxes_vec[j]] -= mpf[boxes_vec[i]];
            mpf[boxes_vec[i]] = 0;
            i++;
        } else if (mpf[boxes_vec[i]] > mps[boxes_vec[j]]){
            mpf[boxes_vec[i]] -= mps[boxes_vec[j]];
            mps[boxes_vec[j]] = 0;
            j++;
        } else {
            mpf[boxes_vec[i]] = 0;
            mps[boxes_vec[j]] = 0;
            i++, j++;
        }
        if (i == j) j++;
    }

    // for (auto it : boxes) {
    //     cout << it << " = " << mpf[it] << ", " << mps[it] << endl;
    // }

    for (ll int i = 0; i < boxes_vec.size(); i++) {
        res += mpf[boxes_vec[i]];
    }

    cout << res;

    return 0;
}