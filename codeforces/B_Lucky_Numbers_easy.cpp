#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

typedef tree< int, null_type, less<int>, rb_tree_tag,tree_order_statistics_node_update> ordered_set;
typedef tree<pair<int, int>,null_type,less<pair<int, int>>,rb_tree_tag,tree_order_statistics_node_update> ordered_multiset;

typedef pair<int, int>          pii;
typedef pair<ll,ll>             pll;
typedef vector<int>             vi;
typedef vector<ll>              vll;
typedef vector<pii>             vpii;
typedef vector<pll>             vpll;

#define ordered_set         tree < int ,  null_type ,  less ,  rb_tree_tag ,  tree_order_statistics_node_update >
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

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

ll n;
ll ans = LLONG_MAX;

// void func(ll num) {
//     if (num >= n) {
//         map<ll, ll> mp;
//         ll number = num;

//         while (num > 0) {
//             mp[num % 10]++;
//             num /= 10;
//             cout << num << endl;
//         }



//         if (mp[4] == mp[7]) {
//             ans = min(ans, number);
//         }
//     }

//     func(num * 10 + 4);
//     func(num * 10 + 7);
// }


void solve() {
    // string n;
    cin >> n;

    // func(0);

    // ll count = 0;

    // ll num = n;

    // while (num > 0) {
    //     count++;
    //     num /= 10;
    // }

    // if (count % 2 == 1) {
    //     count++;

    //     for (ll i = 0; i < count / 2; i++) {
    //         cout << 4;
    //     }

    //     for (ll i = 0; i < count / 2; i++) {
    //         cout << 7;
    //     }

    //     return;
    // }

    queue<ll> que;
    que.push(0);

    ll ans = LLONG_MAX;

    while (!que.empty()) {
        ll number = que.front();
        que.pop();

        if (number >= n) {
            map<ll, ll> mp;

            ll num = number;
            ll count = 0;

            while (num > 0) {
                mp[num % 10]++;
                num /= 10;
                count++;
            }

            if (mp[4] == mp[7]) {
                ans = min(ans, number);
                break;
            } 
            else {
                que.push(number * 10 + 4);
                que.push(number * 10 + 7);
            }
        } else {
            que.push(number * 10 + 4);
            que.push(number * 10 + 7);
        }
    }

    cout << ans << endl;

    // ll sz = n.size();

    // if (sz % 2 == 1) {
    //     sz++;
    //     for (ll i = 0; i < sz / 2; i++) {
    //         cout << '4';
    //     }

    //     for (ll i = 0; i < sz / 2; i++) {
    //         cout << '7';
    //     }

    //     cout << endl;
    //     return;
    // }

    // bool flag = false;

    // for (ll i = sz - 1; i >= 0; i--) {
    //     if (n[i] <= '4') {
    //         if (n[i] == '4' && !flag) {
    //             n[i] = '7';
    //             for (ll j = sz - 1; j > i; j--) {
    //                 n[j] = '4';
    //             }
    //         } else if (n[i] < '4') {
    //             n[i] = '4';
    //             for (ll j = sz - 1; j > i; j--) {
    //                 n[j] = '4';
    //             }
    //         } else {
    //             n[i] = '4';
    //         }
            
    //         flag = true;
    //     } else if (n[i] <= '7') {
    //         if (n[i] == '7') {
    //             n[i] = '7';
    //         } else {
    //             n[i] = '7';
    //             flag = true;
    //             // cout << "he" << endl;
    //             for (ll j = sz - 1; j > i; j--) {
    //                 n[j] = '4';
    //             }
    //         }
            
    //     } else {
    //         n[i] = '7';
    //         flag = false;
    //     }

    //     // cout << n << endl;
    // }

    // if (!flag) {
    //     sz += 2;
    //     for (ll i = 0; i < sz / 2; i++) {
    //         cout << '4';
    //     }

    //     for (ll i = 0; i < sz / 2; i++) {
    //         cout << '7';
    //     }

    //     cout << endl;
    //     return;
    // } else {
    //     map<char, ll> mp;

    //     for (auto it : n) mp[it]++;

    //     ll dist = mp['4'] - mp['7'];

    //     if (dist < 0) {
    //         sz += 2;
    //         for (ll i = 0; i < sz / 2; i++) {
    //             cout << '4';
    //         }

    //         for (ll i = 0; i < sz / 2; i++) {
    //             cout << '7';
    //         }

    //         cout << endl;
    //         return;
    //     }

    //     for (ll j = sz - 1; j >= 0 && dist > 0; j--) {
    //         if (n[j] == '4') {
    //             n[j] = '7';
    //             dist -=2;
    //         }
    //     }

    //     // cout << "h" << endl;

    //     cout << n << endl;
    // }


}

int main() {
    fast;
    // ll t; cin >> t;
    // ll n = t;
    // while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    // }
    return 0;
}