#include<bits/stdc++.h>
#define ll long long
using namespace std;

int digitSum(ll int n) {
    ll int sum = 0;
    while (n > 0) {
        sum += (n % 10);
        n /= 10; 
    }
    return sum;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, count = 0;
        
        cin >> n;

        for (ll int i = 0; i <= n; i++) {
            for (ll int j = 0; j <= n; i++) {
                for (ll int k = 0; k <= n; k++) {
                    if (i + j + k == n) {
                        if (digitSum(i) + digitSum(j) + digitSum(k) == digitSum(n)) {
                            count++;
                        }
                    }
                }
            }
        }
    }

    return 0;
}