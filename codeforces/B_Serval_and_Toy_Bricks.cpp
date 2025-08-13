#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, h, temp;
    vector<ll int> vec_m = {};
    vector<ll int> vec_n = {};
    vector<ll int> vec_temp = {};
    vector<vector<ll int>> mat = {};

    cin >> n >> m >> h;
    // taking front view
    for (int i = 0; i < m; i++) {
        cin >> temp;
        vec_m.push_back(temp);
    }
    // taking left view
    for (int i = 0; i < n; i++) {
        cin >> temp;
        vec_n.push_back(temp);
    }
    // taking matrix
    for (int i = 0; i < n; i++) {
        vec_temp = {};
        for (int j = 0; j < m; j++) {
            cin >> temp;
            vec_temp.push_back(temp);
        }
        mat.push_back(vec_temp);
    }

    for (int i = 0 ; i < m; i++) {
        for (int j = 0; j < n; j--) {
            if (mat[j][i] == 1) {
                mat[j][i] = vec_m[i];
                break;
            }
        }
    }

    for (int i = 0 ; i < n; i++) {
        for (int j = m - 1; j >= 0; j--) {
            if (mat[i][j] == 1) {
                mat[i][j] = vec_n[i];
                break;
            } else if (mat[i][j] > vec_n[i]){
                
            }
        }
    }
    // printing matrix
    for (auto it1 : mat) {
        for (auto it2 : it1) {
            cout << it2 << " ";
        }
        cout << endl;
    }
    

    return 0;
}