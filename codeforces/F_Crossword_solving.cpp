#include<bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int main() {
    ll int n, m;
    cin >> n >> m;

    string s, t;
    cin >> s >> t;

    vector<ll int> pos, start, ans;

    for (ll int i = 0; i < n; i++) pos.push_back(i);

    for (ll int i = 0; i < m - n + 1; i++) {
        for (ll int j = 0; j < n; j++) {
            if (s[j] != t[j + i]) ans.push_back(j);
        }

        if (ans.size() < pos.size()) {
            pos = ans;
        }

        ans = {};
    }

    cout << pos.size() << endl;

    for (auto it : pos) cout << it + 1 << " ";

    return 0;

    // const int maxn = 1050;

    // vector < int > ans;
    // vector < int > newAns;

    // char t1[maxn];
    // char t2[maxn];

    // int n, m;
    // scanf ( "%d%d\n", &n, &m );
    // gets( t1 );
    // gets( t2 );

    // for ( int j = 0; j < n; j++ )
    // 	ans.pb( j );

    // for ( int j = 0; j < m - n + 1; j++ ) {
    // 	newAns.clear();
    // 	for ( int i = 0; i < n; i++ )
    // 		if ( t1[i] != t2[i + j] )
    // 			newAns.pb( i );
    // 	if ( newAns.size() < ans.size() )
    // 		ans = newAns;
    // }
    // int sz = ans.size();
    // printf( "%d\n", sz );
    // for ( int j = 0; j < sz; j++ ) 
    // 	printf( "%d ", ans[j] + 1 );

    // return 0;
}