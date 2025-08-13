#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string s;
    vector<string> strs(8);
    map<string, ll int> mp;
    // set<string> st;

    for (ll int i = 0; i < 8; i++) {
        cin >> strs[i];
        mp[strs[i]]++;
        // st.insert(strs[i]);
    }

    ll int w, b;
    bool flag = true;

    // for (auto row : strs) {
    //     w = 0, b = 0;
    //     for (auto it : row) {
    //         if (it == 'W') w++;
    //         if (it == 'B') b++;
    //     }

    //     if (w != b) {
    //         flag = false;
    //     }
    // }

    if (mp["WBWBWBWB"] + mp["BWBWBWBW"] != 8) flag = false;

    if (flag) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    // bool flag = true;

    // vector<string> st_vec(st.begin(), st.end());
    // map<char, ll int> mp_ch;

    // if (st_vec.size() == 2) {
    //     if (mp[st_vec[0]] == mp[st_vec[1]]) {
    //         // ll int white = 0, black = 0;
    //         for (ll int i = 0; i < 8; i++) {
    //             if (st_vec[0][i] == st_vec[1][i]) {
    //                 flag = false;
    //                 break;
    //             }
    //             mp_ch[st_vec[0][i]]++;
    //         }

    //         if (flag && mp_ch['W'] != mp_ch['B']) flag = false;

    //     } else {
    //         flag = false;
    //     }
    // } else {
    //     flag = false;
    // }

    

    return 0;
}