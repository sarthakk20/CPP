
#include<iostream>
using namespace std;

//decimal to binary
int DecimalToBinary(int n){

    int x=1;
    int ans=0;
    while(x<=n)
        x=x*2;
        x=x/2;
    
    while(x>0){
        int lastDigit = n/x;
        n=n-lastDigit*x;

        x/=2;
        ans=ans*10+lastDigit;
    }
    return ans;
}
//deciaml to octal
int DecimalToOctal(int n){
    int x=1;
    int ans=0;
    while(x<=n)
        x=x*8;
        x=x/8;
    
    while(x>0){
        int lastDigit = n/x;
        n=n-lastDigit*x;

        x/=8;
        ans=ans*10+lastDigit;
    }
    return ans;

}
int main(){
    int n;
    cin>>n;
    cout<<DecimalToBinary(n)<<endl;
    return 0;
}