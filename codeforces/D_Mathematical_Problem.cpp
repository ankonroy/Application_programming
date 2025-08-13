#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

typedef pair<int, int>          pii;
typedef pair<ll,ll>             pll;
typedef vector<int>             vi;
typedef vector<ll>              vll;
typedef vector<pii>             vpii;
typedef vector<pll>             vpll;

#define test(t)             int t; cin >> t; while(t--)
#define f(i, a, b)          for(int (i) = (a); (i) < (b); ++(i))
#define all(a)              (a).begin(), (a).end()
#define endl                "\n"
#define ff                  first
#define ss                  second
#define pb                  push_back
#define deb(x)              cout << #x << ": " << x << endl;
#define deb2(x,y)           cout << #x << ": " << x << " ~ " <<  #y << ": " << y << endl;
#define deba(arr)           cout << #arr << " ~ [ "; for(auto n: arr) cout << n << " "; cout << "]" << endl;
#define debap(arr)          cout << #arr << " ~ [ "; for(auto n: arr) cout << n.first << "-" << n.second << " "; cout << "]" << endl;
#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

#define mx9		1000000007
#define mx7		10000007
#define mx6		1000006
#define mx5		200005
#define inf		1<<30                                 
#define eps		1e-9
#define mod		1000000007
#define PI		3.141592653589793238462643383279502884L

void solve() {
    ll n;
    cin >> n;

    string str;
    cin >> str;

    if (n == 3) {
        if (str[0] == '0' || str[2] == '0') {
            cout << 0 << endl;
        } else {
            ll ftwo = (str[0] - '0') * 10 + (str[1] - '0');
            ll ltwo = (str[1] - '0') * 10 + (str[2] - '0');

            if (str[2] != '1' && ftwo != 1) {
                ftwo += str[2] - '0';
            } else if (ftwo == 1) {
                ftwo = str[2] - '0';
            } 

            if (str[0] != '1' && ltwo != 1) {
                ltwo += str[0] - '0';
            } else if (ltwo == 1) {
                ltwo = str[0] - '0';
            } 

            cout << min(ftwo, ltwo) << endl;
        }
        return;
    }

    ll final_ans = LLONG_MAX;

    for (ll i = 0; i < n - 1; i++) {
        ll ans = 0;
        for (ll j = 0; j < n; j++) {
            if (str[j] == '0' && n >= 4) {
                cout << 0 << endl;
                return;
            }

            if (j == i) {
                ans += (str[j] - '0') * 10 + (str[j + 1] - '0');
                j++;
                continue;
            }

            if (str[j] != '1') {
                ans += (str[j] - '0');
            }
        }

        final_ans = min(final_ans, ans);
    }

    cout << final_ans << endl;

    // bool flag = false;

    // if (n <= 2) {
    //     cout << str << endl;
    //     return;
    // }

    // for (auto it : str) {
    //     if (it  == '0') flag = true; break;
    // }

    // if (n == 3) {
    //     if (str[0] == '0' || str[2] == '0') {
    //         cout << 0 << endl;
    //     } else {
    //         ll ans = (str[0] - '0') + (str[1] - '0') + (str[2] - '0');

    //         if (str[0] == '1') ans--;
    //         if (str[1] == '1') ans--;
    //         if (str[2] == '1') ans--;

    //         cout << max(ans, 1LL) << endl;
    //     }
    //     return;
    // }

    // if (n >= 4 && flag) {
    //     cout << 0 << endl;
    //     return;
    // }

    

    // ll start = __LONG_LONG_MAX__, idx = -1;

    // for (ll i = 0; i < n - 1; i++) {
    //     if (start > (((str[i] - '0') * 10) + (str[i + 1] - '0'))) {
    //         start = (((str[i] - '0') * 10) + (str[i + 1] - '0'));
    //         idx = i;
    //     }
    // }

    // for (ll i = 0; i < n; i++) {
    //     if (i != idx && i != idx + 1) {
    //         if (str[i] != '1') {
    //             start += (str[i] - '0');
    //         }
    //     }
    // }

    // cout << str << " : " << start << endl;
}

int main() {
    fast;
    ll t; cin >> t;
    ll n = t;
    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}