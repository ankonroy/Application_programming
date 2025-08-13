#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string s;
        ll int sum = 0, n;
        cin >> n >> s;

        for (auto it : s) {
            if (it == '+') {
                sum++;
            } else {
                sum--;
            }
        }

        cout << abs(sum) << endl;

    }

    return 0;
}