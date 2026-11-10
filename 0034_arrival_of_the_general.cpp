#include <bits/stdc++.h>

using namespace std;

int main(){

    // Problem Link: https://codeforces.com/contest/144/problem/A

    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int max = *max_element(arr.begin(), arr.end());
    int min = *min_element(arr.begin(), arr.end());

    int indmax = 0;
    int indmin = 0;

    if(max == arr[0] && min == arr[n - 1]){
        cout << 0 << endl;
        return 0;
    }

    for (int i = 0; i < n; i++){
        if(arr[i] == max){
            indmax = i;
            break;
        }
    }

    for (int i = n - 1; i >= 0; i--){
        if(arr[i] == min){
            indmin = i;
            break;
        }
    }

    int maxdiff = 0;
    int mindiff = 0;

    maxdiff = indmax;
    mindiff = n - 1 - indmin;

    int res = 0;
    if(indmax > indmin){
        res = (maxdiff + mindiff) - 1;
    }

    else {
        res = maxdiff + mindiff;
    }

    cout << res << endl;
    
        


    return 0;
}