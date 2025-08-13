#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, temp, sum = 0;
    vector<int> na = {};

    cin >> n;

    while (n--) {
        cin >> temp; 
        na.push_back(sum + temp);
        sum += temp;
    }

    int m;
    vector<int> mp = {};
    
    cin >> m;

    while (m--) {
        cin >> temp; 
        mp.push_back(temp);
    }

    int count = 1;

    // for (auto it1 : mp) {
    //     for (auto it2 : na) {
    //         if (it2 >= it1) {
    //             cout << count << endl;
    //             break;
    //         } else {
    //             count++;
    //         }
    //     }
    //     count = 1;
    // }

    for (int i = 0; i < mp.size(); i++) {
        for (int l = 0, r = na.size() - 1; ; ) {
            int pos = (r + l) / 2;
            // cout << "hello" << mp[i] << r << l << pos << endl;
            if (pos == 0 || pos == na.size() - 1) {
                cout << pos + 1 << endl;
                break;
            }
            if (na[pos] >= mp[i] && na[pos - 1] < mp[i]) {
                cout << pos + 1 << endl;
                break;
            } else if (na[pos] > mp[i]) {
                r = pos;
            } else {
                l = pos + 1;
            }


        }
    }

    // for (int i = 0, j = 0; i < na.size() && j < mp.size(); ) {
    //     if (na[i] >= mp[j]) {
    //         cout << i + 1 << endl;
    //         j++;
    //     } else {
    //         i++;
    //     }
    // }

    return 0;
}