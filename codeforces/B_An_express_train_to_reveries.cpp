#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp;
    vector<ll int> a = {}, b = {}, p = {};
    set<ll int> waiting = {};
    map<ll int, ll int>mp;

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> temp;
        a.push_back(temp);
    }

    for (int i = 0; i < n; i++) {
        cin >> temp;
        b.push_back(temp);
    }

    for (int i = 0; i < n; i++) {
        if (a[i] == b[i]) {
            p.push_back(a[i]);
        } else {
            p.push_back(b[i]);
        }
    }

    // for (auto it : waiting) {
    //     bool flag = false;
    //     for (int i = 0; i < n; i++) {
    //         if (p[i] == it) {
    //             flag = true;
    //             break;
    //         }
    //     }

    //     if (flag) continue;

    //     for (int i = 0; i < n; i++) {
    //         if (p[i] == 0 && (it == a[i] || it == b[i])) {
    //             p[i] = it;
    //             break;
    //         }
    //     }
    // }

    // ll int blank = -1, sum = 0;

    // for (int i = 0; i < n; i++) {
    //     sum += p[i];
    //     if (p[i] == 0) blank = i;
    // }

    // // cout << blank << endl;

    // if (blank != -1) p[blank] = (n * (n + 1) / 2) - sum;

    // int f = -1, l = -1;

    // for (int i = 0; i < n; i++) {
    //     if (p[i] != a[i]) {
    //         f = i;
    //         i++;
    //     }

    //     if (p[i] != a[i]) {
    //         l = i;
    //     }
    // }

    // if (f != -1 && l != -1) {
    //     temp = p[f];
    //     p[f] = p[l];
    //     p[l] = temp;
    // }

    // for (auto it : p) {
    //     cout << it << " ";
    // }

    for (auto it : p) {
        mp[it]++;
    }

    int victim, culprit;

    for (int i = 1; i <= n; i++) {
        if (mp[i] > 1) {
            culprit = i;
        }

        if (mp[i] == 0) {
            victim = i;
        }
    }

    // for (auto it : p) {
    //     cout << it << " ";
    // }

    // cout << endl;

    bool flag = false;

    for (int i = 0; i < n; i++) {
        if (p[i] == culprit) {
            if (a[i] == victim || b[i] == victim) {
                p[i] = victim;
                flag = true;
                break;
            } 
        }
    }

    if (flag != true) {
        for (int i = 0; i < n; i++) {
            if (p[i] == culprit) {
                if (!(a[i] == culprit && b[i] == culprit)) {
                    p[i] = victim;
                    flag = true;
                    break;
                } 
            }
        }
    }

    for (auto it : p) {
        cout << it << " ";
    }

    return 0;
}