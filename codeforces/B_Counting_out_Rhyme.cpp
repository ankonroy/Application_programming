#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k, step, add = 0;
    vector<ll int> nums = {};

    cin >> n >> k;

    for (int i = 1; i <= n; i++) {
        nums.push_back(i);
    }

    for (int i = 0; i < k; i++) {
        cin >> step;
        step = step + add;
        add = step % n;
        n--;
        cout << nums[add] << " ";
        nums.erase(nums.begin() + add);
    }
    

    return 0;
}