#include<bits/stdc++.h>
#define ll long long
using namespace std;



int main() {
    ll int n;
    cin >> n;

    
    vector<string> vec1, vec2, temp;

    vec1 = {"0", "1"};

    for (ll int i = 1; i < n; i++) {
        for (ll int i = 0; i < vec1.size(); i++) {
            vec2.push_back("0" + vec1[i]);
        }

        for (ll int i = vec1.size() - 1; i >= 0; i--) {
            vec2.push_back("1" + vec1[i]);
        }

        vec1 = vec2;
        vec2 = {};        
    }

    for (auto it : vec1) {
        cout << it << endl;
    }

    return 0;
}