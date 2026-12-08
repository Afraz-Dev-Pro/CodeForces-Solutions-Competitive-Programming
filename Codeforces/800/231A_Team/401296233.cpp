// Codeforces: https://codeforces.com/contest/231/A
// Problem: Team
// Submission: https://codeforces.com/contest/231/submission/401296233
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-08T11:23:02.000Z
// Rating: 800
#include<iostream>

using namespace std;

int main (){
    int n;
    cin >> n;
    int Total = 0;
    int Solution = 0;

    for(int i = 0; i < n; i++){

        for(int j = 0; j < 3; j++ ){
            int K;
            cin >> K;
            Total += K;
        }
        if(Total == 2 || Total == 3){
            Solution += 1;
    }
        Total = 0; // Reset Total for the next team
    };

    cout << Solution << endl;
}
