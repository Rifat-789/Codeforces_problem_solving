#include<bits/stdc++.h>
using namespace std;

int main(){

    // Problem Link: https://codeforces.com/contest/978/problem/A

    int n;
    cin >> n;
    vector<int> a(n);

    for(int i = 0; i< n; i++){
        cin >> a[i];
    }

    vector<int> b;

    for(int i = n - 1; i >= 0; i--){
        bool fnd = 0;
        for(int j = i + 1; j < n; j++){
            if(a[i] == a[j]){
                fnd = 1;
                break;
            }
        }

        if(!fnd){
            b.push_back(a[i]);
        }
    }

    reverse(b.begin(), b.end());

    cout << b.size() << endl;

    for(int i = 0; i < b.size(); i++){
        cout << b[i] << " ";
    }

    return 0;
}