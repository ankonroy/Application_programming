#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, k, temp;
    vector<int> arr = {};

    cin >> n >> k;

    while (n--) {
        cin >> temp;
        arr.push_back(temp);
    }

    sort(arr.begin(), arr.end());

    if (k == 0) {
        if (arr[0] == 1) {
            cout << "-1" << endl;
            return 0;
        } else {
            cout << arr[0] - 1 << endl;
            return 0;
        }
    }

    int count = 0;

    while (count < k - 1) {
        count++;
    }

    if (arr[count] == arr[count + 1]) {
        cout << "-1" << endl;
    } else {
        cout << arr[count] << endl;
    }

    return 0;
}