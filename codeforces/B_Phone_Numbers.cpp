#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, t;
    string name, phn_no;
    vector<string> names = {};
    map<string, vector<string>> phn_book;
    map<string, pair<int, int>> no_of_con; 

    cin >> n;

    while(n--) {
        cin >> t >> name;
        names.push_back(name);
        no_of_con[name].first = t;
        no_of_con[name].second = 0;

        while(t--) {
            cin >> phn_no;
            phn_book[name].push_back(phn_no);
        }
    }

    // for (auto name : names) {
    //     for (auto con : phn_book[name]) {
    //         cout << name << " " << con << endl;
    //     }
    // }

    // This part is for TAXI

    ll int taxi = 0;
    vector<string> taxi_frn = {};

    for (auto name : names) {
        ll int temp_taxi = 0;
        // cout << name << endl;
        for (auto taxi_num : phn_book[name]) {
            bool flag = true;
            // cout << taxi_num << endl;
            for (int i = 0; i < taxi_num.size() - 1; i++) {
                if (taxi_num[i] != '-' && taxi_num[i + 1] != '-' && taxi_num[i] != taxi_num[i + 1]) {
                    flag = false;
                    break;
                } else if (taxi_num[i] != '-' && taxi_num[i + 1] == '-' && taxi_num[i] != taxi_num[i + 2]) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                temp_taxi++;
            }
        }
        // cout << temp_taxi <<  endl;
        if (temp_taxi > taxi) {
            taxi_frn = {name};
            taxi = temp_taxi;
        } else if (temp_taxi == taxi) {
            taxi_frn.push_back(name);
        }
        no_of_con[name].second += temp_taxi;
    }

    cout << "If you want to call a taxi, you should call:";

    ll int i;

    for (i = 0; i < taxi_frn.size() - 1; i++) {
        // if (i == 0) {
        //     cout << taxi_frn[i] << ",";
        // }
        // if (i == taxi_frn.size() - 1) {
        //     cout << " " << taxi_frn[i] << ".";
        // }
        cout << " " << taxi_frn[i] << ",";
    }

    cout << " " << taxi_frn[i] << "." << endl;

    // This part is for ORDERING PIZZA

    ll int pizza = 0;
    vector<string> pizza_frn = {};

    for (auto name : names) {
        ll int temp_pizza = 0;
        // cout << name << endl;
        for (auto pizza_num : phn_book[name]) {
            bool flag = true;
            // cout << pizza_num << endl;
            for (int i = 0; i < pizza_num.size() - 1; i++) {
                if (pizza_num[i] != '-' && pizza_num[i + 1] != '-' && pizza_num[i] <= pizza_num[i + 1]) {
                    flag = false;
                    break;
                } else if (pizza_num[i] != '-' && pizza_num[i + 1] == '-' && pizza_num[i] <= pizza_num[i + 2]) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                temp_pizza++;
            }
        }
        // cout << temp_pizza <<  endl;
        if (temp_pizza > pizza) {
            pizza_frn = {name};
            pizza = temp_pizza;
        } else if (temp_pizza == pizza) {
            pizza_frn.push_back(name);
        }
        no_of_con[name].second += temp_pizza;
    }

    cout << "If you want to order a pizza, you should call:";

    // int i;

    for (i = 0; i < pizza_frn.size() - 1; i++) {
        // if (i == 0) {
        //     cout << pizza_frn[i] << ",";
        // }
        // if (i == pizza_frn.size() - 1) {
        //     cout << " " << pizza_frn[i] << ".";
        // }
        cout << " " << pizza_frn[i] << ",";
    }

    cout << " " << pizza_frn[i] << "." << endl;

    // This part is for CALLING GIRL FRIENDS

    ll int girl = 0;
    vector<string> girl_frn = {};

    // for (auto name : names) {
    //     ll int temp_girl = 0;
    //     // cout << name << endl;
    //     for (auto girl_num : phn_book[name]) {
    //         bool flag = true;
    //         // cout << girl_num << endl;
    //         for (int i = 0; i < girl_num.size() - 1; i++) {
    //             if (girl_num[i] != '-' && girl_num[i + 1] != '-' && girl_num[i] != girl_num[i + 1]) {
    //                 flag = false;
    //                 break;
    //             } else if (girl_num[i] != '-' && girl_num[i + 1] == '-' && girl_num[i] != girl_num[i + 2]) {
    //                 flag = false;
    //                 break;
    //             }
    //         }
    //         if (flag) {
    //             temp_girl++;
    //         }
    //     }
    //     // cout << temp_girl <<  endl;
    //     if (temp_girl > girl) {
    //         girl_frn = {name};
    //         girl = temp_girl;
    //     } else if (temp_girl == girl) {
    //         girl_frn.push_back(name);
    //     }
    // }

    for (auto name : names) {
        ll int temp_girl = no_of_con[name].first - no_of_con[name].second;
        if (temp_girl > girl) {
            girl_frn = {name};
            girl = temp_girl;
        } else if (temp_girl == girl) {
            girl_frn.push_back(name);
        }
    }

    cout << "If you want to go to a cafe with a wonderful girl, you should call:";

    // int i;

    for (i = 0; i < girl_frn.size() - 1; i++) {
        // if (i == 0) {
        //     cout << girl_frn[i] << ",";
        // }
        // if (i == girl_frn.size() - 1) {
        //     cout << " " << girl_frn[i] << ".";
        // }
        cout << " " << girl_frn[i] << ",";
    }

    cout << " " << girl_frn[i] << "." << endl;

    return 0;
}