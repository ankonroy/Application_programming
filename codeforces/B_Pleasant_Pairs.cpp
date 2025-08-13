#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long int n, temp;
        vector<long long int> arr = {0};

        cin >> n;

        while (n--) {
            cin >> temp;
            arr.push_back(temp);
        }

        // for (auto it : arr) {
        //     cout << it << " ";
        // }

        // cout << endl;

        long long int count = 0;

        // for (int i = 0; i < arr.size(); i++) {
        //     for (int j = arr[i] - (i + 1); j < arr.size(); j += arr[i - 1]) {
        //         if (i < j && (i + j + 2) == arr[i] * arr[j]) count++;
        //     }
        // }

        n = arr.size();

        long long int product;

        for (long long int i = 1; i < n; i++) {

            long long int j = arr[i] - i;
            for (; j < n; j += arr[i]) {
                if (j >= 0) {
                    product = arr[i] * arr[j];
                    if (i < j && (i + j) == product) count++;
                }
            }
        }

        cout << count << endl;
    }

    return 0;
}