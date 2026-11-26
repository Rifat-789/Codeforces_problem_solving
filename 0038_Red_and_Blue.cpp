#include<bits/stdc++.h>
using namespace std;

int main(){

    // Problem Link: https://codeforces.com/problemset/problem/1469/B

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        int arr[n + 1];
        for(int i = 1; i <= n; i++){
            cin >> arr[i];
        }

        int m;
        cin >> m;
        int arb[m + 1];
        for(int i = 1; i <= m; i++){
            cin >> arb[i];
        }

        int arrf[n + 1];
        int arbf[m + 1];
        int maxr = 0;
        int maxb = 0;
        arrf[0] = 0;
        arbf[0] = 0;

        for(int i = 1; i <= n; i++){
            arrf[i] = arrf[i - 1] + arr[i];
            maxr = max(maxr, arrf[i]);
        }

        for(int i = 1; i <= m; i++){
            arbf[i] = arbf[i - 1] + arb[i];
            maxb = max(maxb, arbf[i]);
        }

        cout << maxr + maxb << endl;
    }





    return 0;
}