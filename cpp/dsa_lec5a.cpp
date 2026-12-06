//reverse the enteres no.

#include<iostream>
#include<math.h>
using namespace std;
int main(){
/*
    int n;
    cin>>n;
    int reverse = 0;
    while(n>0){
      int lastdigit=n%10;
      reverse = reverse*10 + lastdigit;
      n=n/10;
    }
    cout<<reverse<<endl;
*/
/*
    int n;
    cin>>n;
    int reverse = 0;
    while(n>0){
      int lastdigit=n%10;
      reverse = reverse*10 + lastdigit;
      n=n/10;
    }
    cout<<reverse<<endl;
*/

    //Check whether the enterd no. is Armstrong number or not

    int n;
    cin>>n;

    int sum=0; 
    int originaln = n;
    while(n>0){
      int lastnum= n%10;

        sum = sum + pow(lastnum,3);
        n=n/10;

    }

    if(sum==originaln){
        cout<<"Armstrong number"<<endl;

    }
    else{
        cout<<"Not an armstong number"<<endl;

    }



    return 0;
}



