#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long int n, temp, count = 0, len, msb;
        vector<long long int> arr = {};
        map<long long int, long long int> mp;

        cin >> n;

        len = n;
        while (n--) {
            cin >> temp;
            arr.push_back(temp);
        }
        
        // for (long long int i = 0; i < len; i++) {
        //     for (long long int j = i + 1; j < len; j++) {
        //         if ((arr[i] & arr[j]) >= (arr[i] ^ arr[j])) {
        //             // cout << (arr[i] & arr[j]) << " " << (arr[i] ^ arr[j]) << endl;
        //             count++;
        //         }
        //     }
        // }

        for (auto it : arr) {
            msb = 0;
            while (it > 0) {
                it = it / 2;
                msb++;
            }
            mp[msb]++;
        }

        for (int i = 1; i <= 32; i++) {
            if (mp[i] >= 2) {
                temp = ((mp[i] - 1) * mp[i]) / 2;
                count += temp;
            }
        }

        cout << count << endl;
    }

    return 0;
}