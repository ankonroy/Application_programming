#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, x;

    cin >> n >> x;

    vector<ll int> p(n);

    for (ll int i = 0; i < n; i++) {
        cin >> p[i];
    }

    sort(p.begin(), p.end());

    ll int left = 0, right = n - 1, gondolas = 0;

    while (left <= right) {
        if (left != right) {
            if (p[left] + p[right] <= x) {
                gondolas++;
                left++;
                right--;
            } else {
                gondolas++;
                right--;
            }
        } else {
            gondolas++;
            break;
        }
    }

    cout << gondolas << endl;

    return 0;
}