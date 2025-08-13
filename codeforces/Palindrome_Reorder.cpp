#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    cin >> str;

    map<char, ll int> mp;

    for (auto it : str) {
        mp[it]++;
    }

    bool flag = true;

    ll int count = 0;
    for (auto it : mp) {

        if (it.second % 2 == 1) count++;

        if (count >= 2) {
            flag = false;
            break;
        }
    }
    // cout << count << endl;

    if (flag) {
        string left = "", right = "";
        string ch = "";
        char c;

        vector<char> vec;

        for (auto it : mp) {
            while (it.second > 0) {
                if (it.second == 1) {
                    // ch += it.first;
                    c = it.first;
                    break;
                }
                // left += it.first;
                // right = it.first + right;

                vec.push_back(it.first);

                it.second -= 2;
            }
        }

        for (ll int i = 0; i < vec.size(); i++) {
            cout << vec[i];
        }

        if (c >= 'A' && c <= 'Z') cout << c;

        for (ll int i = vec.size() - 1; i >= 0; i--) {
            cout << vec[i];
        }

        cout << '\n';

        // cout << left + ch + right;
    } else {
        cout << "NO SOLUTION";
    }

    return 0;
}