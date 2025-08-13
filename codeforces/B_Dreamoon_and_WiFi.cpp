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

ll original;
ll possible;
ll total = 1;
string s1, s2;

void func(ll idx, ll val) {
    if (idx == s2.size()) {
        if (val == original) possible++;
        return;
    }


    if (s2[idx] == '+') func(idx + 1, val + 1);
    else if (s2[idx] == '-') func(idx + 1, val - 1);
    else if (s2[idx] == '?') {
        func(idx + 1, val + 1);
        func(idx + 1, val - 1);
    }

    // return 0;
}

void solve() {
    cin >> s1;
    cin >> s2;

    // cout << s1 << " " << s2 << endl;

    for (auto it : s1) {
        if (it == '+') original++;
        else original--;
    }

    // cout << original << endl;

    for (auto it : s2) {
        if (it == '?') total *= 2;
    }

    // cout << total << endl;

    func(0, 0);

    // cout << possible << endl;

    cout << fixed << setprecision(12) << (1.0 * possible) / total << endl;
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