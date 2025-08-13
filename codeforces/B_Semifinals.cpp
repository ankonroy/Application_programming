#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp;
    vector<pair<ll int, bool>> a = {}, b = {};
    pair<ll int, bool> temp_pair;
    
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> temp_pair.first;
        temp_pair.second = false;
        a.push_back(temp_pair);


        cin >> temp_pair.first;
        temp_pair.second = false;
        b.push_back(temp_pair);
    }

    for (int i = 0; i < n / 2; i++) {
        a[i].second = true;
        b[i].second = true;
    }

    // for (int k = 0; 2 * k <= n; k++) {
    //     for (int i = 0; i < k; i++) {
    //         a[i].second = true;
    //         b[i].second = true;
    //     }

    //     int i = k, j = k;

    //     for (int l = 0; l < (n - (2 * k)); l++) {
    //         if (a[i] < b[j]) {
    //             a[i].second = true;
    //             i++;
    //         } else {
    //             b[j].second = true;
    //             j++;
    //         }
    //     }
    // }

    for (int l = 0, i = 0, j = 0; l < n; l++) {
        if (a[i] < b[j]) {
            a[i].second = true;
            i++;
        } else {
            b[j].second = true;
            j++;
        }
    }

    for (auto it : a) {
        cout << it.second;
    }

    cout << endl;

    for (auto it : b) {
        cout << it.second;
    }

    cout << endl;

    return 0;
}