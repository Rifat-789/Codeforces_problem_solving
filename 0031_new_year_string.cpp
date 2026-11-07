#include <bits/stdc++.h>

using namespace std;

int main() {

    // Problem Link: https://codeforces.com/contest/2182/problem/A

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        string s;
        cin >> s;

        if (s.find("2026") != string::npos || s.find("2025") == string::npos){
            cout << 0 << endl;
        }

        else {
            cout << 1 << endl;
        }

    }






    return 0;
}