#include <bits/stdc++.h>

using namespace std;

int main(){

    // Problem Link: https://codeforces.com/contest/122/problem/A

    int n;
    cin >> n;

    int lucky[] = {4, 7, 44, 47, 74, 77, 444, 447, 477};

    int temp = n;
    int size = 0;

    while(temp != 0){
        temp /= 10;
        size++;
    }

    int temp2 = n;
    int check = 0;
    int digit = 0;
    for (int i = 0; i < size; i++){
        digit = temp2 % 10;

        if (digit != 4 && digit != 7){
            check = 1;
        }

        temp2 /= 10;
    }

    if (check == 0) {
        cout << "YES" << endl;
    }


    else if (check == 1){
            int check2 = 0;
            for (int i = 0; i < 9; i++){
                if (n % lucky[i] == 0){
                    cout << "YES" << endl;
                    check2 = 1;
                    break;
                }
            }

            if (check2 != 1) {
                cout << "NO" << endl;
            }
    }




    return 0;
}