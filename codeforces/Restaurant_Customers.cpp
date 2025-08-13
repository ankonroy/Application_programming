#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n), b(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ll int people = 0, maxpeople = 0; 

    for (ll int i = 0, j = 0; i < n && j < n; ) {
        if (a[i] < b[j]) {
            people++;
            maxpeople = max(maxpeople, people);
            i++;
        } else {
            people--;
            j++;
        }
    }

    cout << maxpeople << endl;

    return 0;
}