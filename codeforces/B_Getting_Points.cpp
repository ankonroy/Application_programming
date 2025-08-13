#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, p, l, task;
        cin >> n >> p >> l >> task;

        ll int no_of_task = n / 7;
        if (n % 7 > 0) no_of_task++;

        ll int task_day = no_of_task / 2;
        ll int rem_task = no_of_task % 2;

        ll int fulltask_day_point = (l + 2 * task);
        ll int halftask_day_point = (l + task);

        ll int work = 0;
        ll int points = 0;

        if (fulltask_day_point * task_day >= p) {
            ll int ans = p / fulltask_day_point;
            if (p % fulltask_day_point > 0) ans++;
            cout << n - ans << endl;
            continue;
        } else {
            work += task_day;
            points += (fulltask_day_point * task_day);
        }

        if (rem_task == 1) {
            if (points + halftask_day_point >= p) {
                ll int ans = n - (work + 1);
                cout << ans << endl;
                continue;
            } else {
                work++;
                points += halftask_day_point;
            }
        }

        p -= points;

        work += (p / l);
        if (p % l > 0) work++;

        cout << n - work << endl;
    }

    return 0;
}