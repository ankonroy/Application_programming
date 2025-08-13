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

// #define ordered_set         tree < int ,  null_type ,  less ,  rb_tree_tag ,  tree_order_statistics_node_update >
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

void file()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}



void solve() {
    string s;
    cin >> s;

    ll n = s.size();

    s = ' ' + s;

    // ordered_set os;
    // bool flag = false;
    ll cnt = 0;

    for (ll i = 4; i <= n; i++) {
        // cout << s[i - 3] << s[i - 2] << s[i - 1] << s[i] << endl;
        // cout << (s[i - 3] == '1' && s[i - 2] == '1' && s[i - 1] == '0' && s[i] == '0') << endl;
        if (s[i - 3] == '1' && s[i - 2] == '1' && s[i - 1] == '0' && s[i] == '0') {
            // os.insert(i);
            // flag = true;
            cnt++;
        }
    }

    ll q;
    cin >> q;

    // cout << cnt << endl;

    for (ll i = 0; i < q; i++) {
        ll idx;
        char val;
        cin >> idx >> val;

        // cout << idx << " " << val << endl;

        if (s[idx] == val) {
            if (cnt) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
            continue;
        }

        for (ll i = idx; i <= min(idx + 3, n); i++) {
            if (i - 3 <= 0) continue;
            if (s[i - 3] == '1' && s[i - 2] == '1' && s[i - 1] == '0' && s[i] == '0') {
                // os.insert(i);
                // flag = true;
                cnt--;
                break;
            }
        }

        s[idx] = val;

        for (ll i = idx; i <= min(idx + 3, n); i++) {
            if (i - 3 <= 0) continue;
            if (s[i - 3] == '1' && s[i - 2] == '1' && s[i - 1] == '0' && s[i] == '0') {
                // os.insert(i);
                // flag = true;
                cnt++;
                break;
            }
        }

        if (s[idx] == val) {
            if (cnt) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
            continue;
        }        
    }
}

int main() {
    fast;
    ll t;
    cin >> t;
    ll n = t;
    while (t--)
    {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}