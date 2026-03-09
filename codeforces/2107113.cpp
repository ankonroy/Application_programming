#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s, string t) {
    map<char, int> mp;
    for (auto it:s) {
        mp[it]++;
    }
    for (auto it:t) {
        if (mp[it] == 0) {
            return false;
        } else {
            mp[it]--;
        }
    }
    for (auto it:s) {
        if (mp[it] != 0) return false;
    }
    
    return true;
}

int main() {
    string s, t;
    cin >> s >> t;
    bool flag = isAnagram(s, t);
    if (flag) {
        cout << "Is Anagram" << endl;
    } else {
        cout << "Not Anagram" << endl;
    }
    // "anagram", "nagaram"

    return 0;
}