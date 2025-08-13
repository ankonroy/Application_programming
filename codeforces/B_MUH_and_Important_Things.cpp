#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool comp(pair<ll int, ll int> a, pair<ll int, ll int> b) {
    if (a.second != b.second)
        return a.first < b.first;
    
    return false;
}

int main() {
    ll int t, temp, count = 0;
    vector<pair<ll int, ll int>> tasks = {};
    pair<ll int, ll int> temp_pair;
    
    cin >> t;

    for (int i = 0; i < t; i++) {
        cin >> temp;
        temp_pair.first = temp;
        temp_pair.second = i;
        tasks.push_back(temp_pair);
    }

    sort(tasks.begin(), tasks.end(), comp);

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].first == tasks[i + 1].first) count += 2;
    }

    if (count >= 3) {
        cout << "YES" << endl;
        
        for (auto it : tasks) {
            cout << it.second + 1 << " ";
        }

        cout << endl;

        int i;

        for (i = 0; i < t - 1; i++) {
            if (tasks[i].first == tasks[i + 1].first) {
                temp_pair = tasks[i];
                tasks[i] = tasks[i + 1];
                tasks[i + 1] = temp_pair;
                break;
            }
        }

        for (auto it : tasks) {
            cout << it.second + 1 << " ";
        }

        cout << endl;

        i++;
        for (; i < t - 1; i++) {
            if (tasks[i].first == tasks[i + 1].first) {
                temp_pair = tasks[i];
                tasks[i] = tasks[i + 1];
                tasks[i + 1] = temp_pair;
                break;
            }
        }

        for (auto it : tasks) {
            cout << it.second + 1 << " ";
        }

        cout << endl;

        return 0;
    }

    

    cout << "NO" << endl;

    return 0;
}