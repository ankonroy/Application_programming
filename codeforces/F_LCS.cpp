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

string str1, str2, ans = "";
ll dp[3010][3010];

ll lcs(ll i, ll j) {
    if (i < 0 || j < 0) return 0;

    if (dp[i + 1][j + 1] != -1) return dp[i + 1][j + 1];

    ll ans = LLONG_MIN;

    ans = max(ans, lcs(i - 1, j));
    ans = max(ans, lcs(i, j - 1));
    ans = max(ans, lcs(i - 1, j - 1) + (str1[i] == str2[j]));

    return dp[i + 1][j + 1] = ans;
}

void solve() {
    memset(dp, -1, sizeof dp);
    cin >> str1 >> str2;

    ll maxlen = lcs(str1.size() - 1, str2.size() - 1);
    ll m = str1.size(), n = str2.size();

    string ans = "";

    while (n && m) {
        if (str1[m - 1] == str2[n - 1]) {
            ans = str1[m - 1] + ans;
            n--;
            m--;
        } else if (dp[m - 1][n] > dp[m][n - 1]) {
            m--;
        } else {
            n--;
        }
    }

    cout << ans << endl;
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