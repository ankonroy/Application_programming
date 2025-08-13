#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<vector<ll int>> adj;
vector<ll int> value;

ll int DFS(ll int at, ll int from) {
    ll int count = 0;

    for (auto it : adj[at]) {
        if (it != from) {
            count += DFS(it, at);
        }
    }

    if (count == 0 && adj[at].size() == 1) {
        count++;
    }

    value[at] = count;
    return count;
}


int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        adj.resize(n + 1);
        value.resize(n + 1, 0);

        ll int u, v;

        for (ll int i = 1; i < n; i++) {
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        DFS(1, 1);

        ll int q;
        cin >> q;

        ll int x, y;

        for (ll int i = 0; i < q; i++) {
            cin >> x >> y;

            cout << value[x] * value[y] << endl;
        }

        adj.clear();
        value.clear();
    }

    return 0;
}









// #include<bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main() {
//     ll int t;
//     cin >> t;

//     while(t--) {
//         ll int n;
//         cin >> n;

//         map<ll int, vector<ll int>> mp;

//         ll int u, v;

//         for (ll int i = 1; i < n; i++) {
//             cin >> u >> v;
//             if (v < u) swap(u, v);
//             // mp[u].push_back(v);
//             mp[v].push_back(u);
//         }

//         ll int q;
//         cin >> q;

//         ll int x, y, a, b;
//         queue<ll int> que;

//         for (ll int i = 0; i < q; i++) {
//             a = 0, b = 0;
//             cin >> x >> y;
            
//             que.push(x);

//             while(!que.empty()) {
//                 ll int num = que.front();
//                 que.pop();

//                 if (mp[num].size() == 0) {
//                     a++;
//                 } else {
//                     for (auto it : mp[num]) {
//                         que.push(it);
//                     }
//                 }
//             }

//             que.push(y);

//             while(!que.empty()) {
//                 ll int num = que.front();
//                 que.pop();

//                 if (mp[num].size() == 0) {
//                     b++;
//                 } else {
//                     for (auto it : mp[num]) {
//                         que.push(it);
//                     }
//                 }
//             }

//             cout << a * b << endl;
//         }
//     }

//     return 0;
// }