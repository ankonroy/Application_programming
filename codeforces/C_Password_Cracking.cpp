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
// #define endl                "\n"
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

// is_substring(string big, string sub) {

// }

bool is_substring_list(string big, set<string>& not_allowed) {
    ll flag;

    for (auto it : not_allowed) {
        flag = big.find(it);
        if (flag != -1) return true;
    }

    return false;
}

ll ask(string &temp) {
    cout << "? " << temp << endl;
    // fflush(stdout);

    ll res;
    cin >> res;

    return res;
}

string start;
ll len;
ll n;
set<string> not_allowed;

bool query(string temp) {
    if (is_substring_list(temp, not_allowed)) {
        not_allowed.insert(temp);
        return false;
    } else {
        if (ask(temp)) {
            start = temp;
            return true;
        } else {
            not_allowed.insert(temp);
            return false;
        }
    }
}

void solve() {
    cin >> n;

    not_allowed.clear();

    start = "";
    len = 0;

    for (ll i = 0; i < 2 * n; i++) {
        string temp1 = start + "0";
        string temp2 = "0" + start;
        string temp3 = start + "1";
        string temp4 = "1" + start;

        // cout << temp1 << temp2 << temp3 << temp4 << endl;

        if (query(temp1)) {
            len++;
            if (len == n) break;
            else continue;
        }

        if (query(temp2)) {
            len++;
            if (len == n) break;
            else continue;
        }

        if (query(temp3)) {
            len++;
            if (len == n) break;
            else continue;
        }

        if (query(temp4)) {
            len++;
            if (len == n) break;
            else continue;
        }
    }

    // for (auto it : not_allowed) cout << it << endl;

    cout << "! " << start << endl;
    // fflush(stdout);
}

int main() {
    // fast;
    ll t; cin >> t;
    ll n = t;
    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}