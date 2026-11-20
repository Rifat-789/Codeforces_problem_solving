#include <bits/stdc++.h>
using namespace std;


int main(){

    // Problem Link: https://codeforces.com/contest/1807/problem/D

    int t;
    cin >> t;

    while(t--){
        int n, q;
        cin >> n >> q;

        vector<int> v(n);

        for(int i = 0; i < n; i++){
            cin >> v[i];
        }

        vector<long long> p(n + 1);
        for(int i = 1; i <= n; i++){
            p[i] = p[i - 1] + v[i - 1];
        }

        long long sum = p[n];
        while(q--){
            int l, r, k;
            cin >> l >> r >> k;
            long long dis = k * (r - l + 1) - (p[r] - p[l - 1]);
            long long ns = sum + dis;

            if(ns % 2 == 0){
                cout << "NO" << endl;
            }

            else{
                cout << "YES" << endl;
            }
        }
    }




    return 0;
}