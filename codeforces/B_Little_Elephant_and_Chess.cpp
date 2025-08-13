#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string row;
    vector<string> chess_board;

    for (ll int i = 0; i < 8; i++) {
        cin >> row;

        ll int count = 0;

        for (ll int i = 1; i < 8; i += 2) {
            if (row[i] == row[i - 1] && count == 1) {
                cout << "NO" << endl;
                return 0;
            } else if (row[i] == row[i - 1]) {
                count++;
            }
        }

        chess_board.push_back(row);
    }


    cout << "YES" << endl;
    return 0;
}