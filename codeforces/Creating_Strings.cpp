#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    cin >> str;

    string check = str;
    set<string> st;

    st.insert(str);

    while (true) {
        next_permutation(str.begin(), str.end());
        if (check == str) break;
        st.insert(str);
    }

    cout << st.size() << endl;

    for (auto it : st) {
        cout << it << endl;
    }

    return 0;
}