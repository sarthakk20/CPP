#include <iostream>
using namespace std;

int main(){
    // Q1. Write a program to print the first 10 numbers of the Fibonacci series using a for loop.
    // int n = 10;
    // int a = 0;
    // int b = 1;
    // cout << "Fibonacci Series: ";
    // cout << a << " " << b << " ";
    // // 0 1 1 2 3 5 8 13 21 34
    // for(int i = 1; i<=10; i++){
    //     int sum = a + b;
    //     cout << sum << " ";
    //     a = b;
    //     b = sum;
    // }
    // cout << "Final Sum = " << sum << endl;



    //Q2. Write a program to check whether a number is prime or not using a for loop.

    // int a;
    // cin>>a;

    // for(int i=2; i<a; i++){
        
    //     if(a%i==0){
    //         cout << "Not Prime" << endl;
    //         break;
    //     }
    //     else{
    //         cout << "Prime" << endl;
    //         break;
    //     }
    // }

    //Q
    
    // for(int i = 0; i<=5; i--){
        
    //     cout << i << endl;
    //     i++;
    // }

    // Q

    // for(int i = 0; i<=15; i+=2){
        
    //     cout << i << endl;

    //     // if(0&1){
    //     //     cout << "Even" << endl;
    //     //     continue;
    //     // }
    //     i++;
    // }

    // Q

    // for(int i = 0; i<5; i++){
    //     for(int j = i; j<=5; j++){
    //         cout << i << " " << j << endl;
    //     }
    // }
    // output:
    // 0 0
    // 0 1
    // 0 2
    // 0 3
    // 0 4
    // 0 5
    // 1 1
    // 1 2
    // 1 3
    // 1 4
    // 1 5
    // 2 2
    // 2 3
    // 2 4
    // 2 5
    // 3 3
    // 3 4
    // 3 5
    // 4 4
    // 4 5

    //Q

    for(int i = 0; i<5; i++){
        for(int j = i; j<=5; j++){
        
            if(i+j == 10){
                break;
            }
            cout << i << " " << j << endl;
        }
        cout << endl;
    }

    // output:
    // 0 0
    // 0 1
    // 0 2
    // 0 3
    // 0 4
    // 0 5

    // 1 1
    // 1 2
    // 1 3
    // 1 4
    // 1 5

    // 2 2
    // 2 3
    // 2 4
    // 2 5

    // 3 3
    // 3 4
    // 3 5

    // 4 4
    // 4 5


}