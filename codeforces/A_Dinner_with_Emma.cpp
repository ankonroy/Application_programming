#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, temp;
    cin >> n >> m;

    vector<vector<int>> mat(n);
    vector<int> vec(m);

    ll int biggest_small = -1;

    for (ll int i = 0; i < n; i++) {
        ll int smallest = 10e10;
        for (ll int j = 0; j < m; j++) {
            // cin >> vec[j];
            cin >> temp;
            smallest = min(smallest, temp);
        }
        biggest_small = max(biggest_small, smallest);
    }

    // for 
    cout << biggest_small << endl;



    return 0;
}