// #pragma GCC optimize("O3") 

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
// #define PI		3.14159

void file() {
    #ifndef ONLINE_JUDGE
    #endif
}

void solve() {
    freopen("angle1.in", "r", stdin);
    freopen("angle1.out", "w", stdout);
    ld x, y;
    cin >> x >> y;
    
    ld rad = atan2(y, x);

    // cout << atan2(0, -1) << endl;
    
    if (atan2(y, x) < 0) {
        cout << setprecision(12) << atan2(y, x) +  2 * atan2(0, -1) << endl;
    } else {
        cout << setprecision(12) << atan2(y, x) << endl;
    }
}

int main() {
    fast;
    // file();
    // ll t; cin >> t;
    // ll n = t;
    // while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    // }
    return 0;
}












// //#pragma GCC target("popcnt")
// #include<bits/stdc++.h>
// using namespace std;
// //define
// #define ll long long
// #define lll __int128
// #define ld long double
// #define ull unsigned long long
// #define pb push_back
// #define m_p make_pair
// #define PI (ld)3.14159265359
// #define TT int t;cin>>t; for(int tt=1;tt<=t;tt++)
// #define cintree(n) for(int i=1;i<=n;i++)g[i].clear();for(int i=1;i<n;i++){int x,y;cin>>x>>y;g[x].pb(y);g[y].pb(x);}
// #define LO cout<<"Case "<<tt<<": ";
// #define fastio ios_base::sync_with_stdio(0); cin.tie(0);
// #define fio freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);
// #define yes(ans) {(ans)? cout<<"YES\n":cout<<"NO\n";}
// #define Yes(ans) {(ans)? cout<<"Yes\n":cout<<"No\n";}
// #define msort(cont) sort(cont.begin(),cont. End());
// #define ceill(a,b) ((a+b-1)/b)
// #define all(v) v.begin(),v.end()
// #define set4(cont,p,q,r,s,val) for(int i=0;i<=p;i++)for(int j=0;j<=q;j++)for(int k=0;k<=r;k++)for(int l=0;l<=s;l++)dp[i][j][k][l]=val;
// #define set3(cont,p,q,r,val) for(int i=0;i<=p;i++)for(int j=0;j<=q;j++)for(int k=0;k<=r;k++)cont[i][j][k]=val;
// #define set2(cont,p,q,val) for(int i=0;i<=p;i++)for(int j=0;j<=q;j++)cont[i][j]=val;
// #define set1(cont,p,val) for(int i=0;i<=p;i++)cont[i]=val;
// #define debug(a) //cout << #a <<" : "<<a<<"\n";
// #define debuga(a) //for(int i=0;i<a.size();i++) cout<<#a<<"["<<i<<"] "<<a[i]<<"\n";
// //constants
// const int M=1e9+7;
// const int mod=1e9+7;
// const int N=1e6+3;
// const ll inf=1e15;
// //random
// mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
// long long get_rand(long long l, long long r)   // random number from l to r
// {
//     assert(l <= r);
//     return l + rnd() % (r - l + 1);
// }
// //commented fun
// //ll bpow(ll base,ll po,int M=mod){ll ans=1;while(po){if(po%2)ans=(ans*base)%M;base=(base*base)%M,po/=2;}return ans;}
// //void print(ll val,int seg=20){cout<<val;while(val)seg--,val/=10;while(seg--)cout<<' ';}
// //main
// int main()
// {
//     fastio
//     freopen("angle1.in","r",stdin);freopen("angle1.out","w",stdout);
//     ld a,b;
//     cin>>a>>b;
//     //cout<<atan2(b,a)*180/PI<<"\n";
//     cout<<setprecision(12);
//     if(b<0)cout<<(2*atan2(0,-1)+atan2(b,a));
//     else cout<<atan2(b,a);
// }