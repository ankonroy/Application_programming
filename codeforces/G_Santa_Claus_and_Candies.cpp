#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n;

    ll int sum  = 0;
    ll int i = 1;
    // queue<ll int> que;
    vector<ll int> a;

    while (n > 0) {
        n -= i;
        a.push_back(i);
        i++;
    }

    if (n < 0) {
        a.pop_back();
        i--;
        for (ll int j = 0; j < a.size(); j++) {
            if (a[j] + n == 0) {
                a[j] = i;
                break;
            }
        }
    }    

    cout << a.size() << endl;
    for (auto it : a) cout << it << " ";
    
    return 0;
}