#pragma GCC optimize("O3")

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef long long int ll;
typedef unsigned long long int ull;
typedef long double ld;

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;

typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;
typedef vector<pll> vpll;

#define ordered_set tree<int, null_type, less, rb_tree_tag, tree_order_statistics_node_update>
#define test(t) \
    int t;      \
    cin >> t;   \
    while (t--)
#define f(i, a, b) for (int(i) = (a); (i) < (b); ++(i))
#define all(a) (a).begin(), (a).end()
#define endl "\n"
#define ff first
#define ss second
#define pb push_back
#define deb(x) cout << #x << ": " << x << endl;
#define deb2(x, y) cout << #x << ": " << x << " ~ " << #y << ": " << y << endl;
#define deba(arr)            \
    cout << #arr << " ~ [ "; \
    for (auto n : arr)       \
        cout << n << " ";    \
    cout << "]" << endl;
#define debap(arr)                                 \
    cout << #arr << " ~ [ ";                       \
    for (auto n : arr)                             \
        cout << n.first << "-" << n.second << " "; \
    cout << "]" << endl;
#define fast                          \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);

#define mx9 1000000007
#define mx7 10000007
#define mx6 1000006
#define mx5 200005
#define inf 1 << 30
#define eps 1e-9
#define mod 1000000007
#define PI 3.141592653589793238462643383279502884L

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

void solve() {
    ll n, k;
    cin >> n >> k;

    // deque<ll> dq;

    // dq.push_back((n + 1) / 2);

    // while (!(dq.front() == k || dq.back() == k)) {
    //     dq.push_front(dq.front() - 1);
    //     dq.push_back(dq.back() + 1);
    // }

    if (n == 1) {
        cout << 1 << endl;
        cout << 1 << endl;
        return;
    }

    ll med = (n + 1) / 2, up, low;

    if (med < k) {
        low = med;
        up = (k + (k - med));
    } else {
        up = med;
        low = (k - (med - k));
    }

    if (low < 1 || up > n) {
        cout << -1 << endl;
        return;
    }

    // set<ll> st = (1, low, up)

    cout << 3 << endl;
    cout << 1 << " " << low << " " << up + 1 << endl;

    // if (dq.front() < 1 || dq.back() > n) {
    //     cout << -1 << endl;
    // } else {
    //     vll ans;

    //     ll idx = 1;

    //     while (idx < dq.front()) ans.pb(idx);

    //     ans.pb(dq.front());

    //     idx = dq.back() + 1;

    //     while (idx < dq.front()) ans.pb(idx);

    //     cout << ans.size() << endl;
    //     for (auto it : ans) cout << it << " ";
    //     cout << endl;
    // }
}

int main() {
    fast;
    ll t;
    cin >> t;
    ll n = t;
    while (t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}