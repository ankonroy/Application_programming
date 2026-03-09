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

void solve() {
    ll n;
    cin >> n;

    queue<pll> que;

    que.push({1, n});

    vll ans;
    ll x, y;

    while (!que.empty()) {
        pll pr = que.front();
        que.pop();

        cout << "1 " << pr.ff << " " << pr.ss << endl;
        cout.flush();
        cin >> x;

        cout << "2 " << pr.ff << " " << pr.ss << endl;
        cout.flush();
        cin >> y;

        // if (!(x + (pr.ss - pr.ff + 1) == y || x == y)) {
        //     if (pr.ff + 1 == pr.ss) {
        //         cout << "1 " << pr.ff << " " << pr.ff << endl;
        //         cout.flush();
        //         cin >> x;

        //         cout << "2 " << pr.ff << " " << pr.ff << endl;
        //         cout.flush();
        //         cin >> y;

        //         if (x != y) {
        //             ans.pb(pr.ff);
        //         } else {
        //             ans.pb(pr.ss);
        //         }
        //     } else {
        //         ll mid = (pr.ff + pr.ss) / 2;
        //         que.push({pr.ff, mid});
        //         que.push({mid + 1, pr.ss});
        //     }
        // } else if (x + (pr.ss - pr.ff + 1) == y) {

        // }

        if (x + (pr.ss - pr.ff + 1) == y) {
            if (pr.ff != 1) {
                cout << "1 " << pr.ff - 1 << " " << pr.ff - 1 << endl;
                cout.flush();
                cin >> x;

                cout << "2 " << pr.ff - 1 << " " << pr.ff - 1 << endl;
                cout.flush();
                cin >> y;

                if (x == y) {
                    ans.pb(pr.ff);
                }
            }

            if (pr.ss != n) {
                cout << "1 " << pr.ss + 1 << " " << pr.ss + 1 << endl;
                cout.flush();
                cin >> x;

                cout << "2 " << pr.ss + 1 << " " << pr.ss + 1 << endl;
                cout.flush();
                cin >> y;

                if (x == y) {
                    ans.pb(pr.ff);
                }
            }
        } else if (x + (pr.ss - pr.ff + 1) == y) {
            if (pr.ff != 1) {
                cout << "1 " << pr.ff - 1 << " " << pr.ff - 1 << endl;
                cout.flush();
                cin >> x;

                cout << "2 " << pr.ff - 1 << " " << pr.ff - 1 << endl;
                cout.flush();
                cin >> y;

                if (x == y) {
                    ans.pb(pr.ff);
                }
            }
        }
    }

    if (ans[0] > ans[1]) swap(ans[0], ans[1]);

    cout << "! " << ans[0] << " " << ans[1];
    cout.flush();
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