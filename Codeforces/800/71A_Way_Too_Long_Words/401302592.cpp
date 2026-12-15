// Codeforces: https://codeforces.com/contest/71/A
// Problem: Way Too Long Words
// Submission: https://codeforces.com/contest/71/submission/401302592
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-08T12:17:23.000Z
// Rating: 800
#include<iostream>
#include<string>


using namespace std;

int main(){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        string word;
        cin >> word;
        if(word.size() > 10){
           cout << word[0] << word.size() - 2 << word[word.size() - 1] << endl;
        }
        else {
            cout << word << endl;
        }
    }
    return 0;
}
