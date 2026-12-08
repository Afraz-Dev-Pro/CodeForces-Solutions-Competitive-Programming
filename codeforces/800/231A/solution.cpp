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