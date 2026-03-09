// https://leetcode.com/problems/simplify-path/

#include <bits/stdc++.h>
using namespace std;

string simplifyPath(string path) {
    int n = path.size(), stack_pointer = 0;
    string temp = "", stack_path[3000], new_path = "";

    for (int i = 0; i < n; i++) {
        if (path[i] == '/') {
            if (temp == ".." && stack_pointer != 0) {
                stack_pointer--;
                stack_path[stack_pointer] = "";
                temp = "";
                continue;
            }

            if ((temp == ".." && stack_pointer == 0) || temp == ".") {
                temp = "";
                continue;
            }

            if (temp != "") {
                stack_path[stack_pointer] = temp;
                stack_pointer++;
                temp = "";
                continue;
            }

            temp = "";
            continue;
        }

        temp += path[i];
    }

    if (temp == ".." && stack_pointer != 0) {
        stack_pointer--;
        stack_path[stack_pointer] = "";
        temp = "";
    } else if (temp == "." || (temp == ".." && stack_pointer == 0)) {
        temp = "";
    } else {
        stack_path[stack_pointer] = temp;
        stack_pointer++;
    }

    for (int i = 0; i < stack_pointer; i++) {
        if (stack_path[i] == "") {
            new_path += stack_path[i];
            continue;
        }
        new_path = new_path + '/' + stack_path[i];
    }

    if (new_path == "") new_path += '/';

    return new_path;
}

int main() {
    while (true) {
        string s;
        cin >> s;
        cout << simplifyPath(s) << endl;
    }
    return 0;
}
