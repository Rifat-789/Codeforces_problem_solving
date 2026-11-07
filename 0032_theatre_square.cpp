#include <bits/stdc++.h>

using namespace std;

int main(){

    // Problem Link: https://codeforces.com/contest/1/problem/A

    long long n, m, a;
    cin >> n >> m >> a;

    long long cn = 0, cm = 0;
    if (n % a != 0) {
        cn = (n / a) + 1;
    }

    else {
        cn = (n / a);
    }

    if (m % a != 0){
        cm = (m /a) + 1;
    }

    else {
        cm = (m / a);
    }

    long long res = cn * cm;

    cout << res << endl;





    return 0;
}