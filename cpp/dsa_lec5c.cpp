//CONVERSIONS



#include<iostream>
using namespace std;
//1.Binary to Decimal 

int BinaryToDecimal(int n){
   int ans=0;
    int x=1;

    while(n>0){
        int lastdigit= n%10;
        ans+= lastdigit*x;
        x = x*2;
        n = n/10;
    }
    return ans;
}

//2.Octal to decimal

int OctalToDecimal(int n){
   int ans=0;
    int x=1;                               //eg.17
                                           //so 7*1 + 1*8 = 7 + 8 = 15
    while(n>0){
        int lastdigit= n%10;
        ans+= lastdigit*x;
        x = x*8;
        n = n/10;
    }
    return ans;
}

//Hexadecimal to decimal                       remaining

int main(){
    int n;
    cin>>n;
    cout<<OctalToDecimal(n)<<endl;
    return 0;

}