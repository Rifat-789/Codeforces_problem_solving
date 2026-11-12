#include <bits/stdc++.h>
using namespace std;

int main(){

    // Problem Link: https://codeforces.com/problemset/problem/1850/B

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<pair<int, int> > vp(n);

        for(auto &value : vp){
            cin >> value.first >> value.second;
        }

        int max = 0;
        int maxInd = 0;
        int count = 1;
        for(auto value : vp){
            if(value.first <= 10){
                if(value.second > max){
                    max = value.second;
                    maxInd = count;
                }
            }
            count++;
        }

        cout << maxInd << endl;
    }





    return 0;
}