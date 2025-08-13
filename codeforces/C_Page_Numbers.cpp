#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int temp;
    char comma;
    string str, push_pages = "";
    set<int> pages = {};

    cin >> str;

    // for (auto it : str) {
    //     // if (it == ',') continue;

    //     // temp = int(it) - int('0');
    //     // pages.insert(temp);


    //     if (it == ',') {
    //         pages.insert(stoi(push_pages));
    //         push_pages = "";
    //     } else {
    //         push_pages += it;
    //     }
    // }

    for (int  i = 0; i < str.size(); i++) {
        if(str[i] == ',') {
            pages.insert(stoi(push_pages));
            push_pages = "";
        } else {
            push_pages += str[i];
        }
    }
    
    for (auto it : pages) {
        cout << it << " ";
    }



    // pair<int, int> pr;

    // for (int i = 0; i < pages.size(); i++) {
    //     auto it1 = next(pages.begin(), i);
    //     auto it2 = next(pages.begin(), i + 1);
    //     pr.first = *it1;
    //     pr.second = *it1;

    //     cout << *it1 << " " << *it2 << endl;

    //     while (*it2 - *it1 == 1) {
    //         pr.second = *it2;
    //         i++;
    //         it1 = next(pages.begin(), i);
    //         it2 = next(pages.begin(), i + 1);
    //     }

    //     if (pr.first == pr.second && i != 0) {
    //         cout << ',' << pr.first;
    //     } else {
    //         cout << pr.first << '-' << pr.second;
    //     }
    // }

    return 0;
}