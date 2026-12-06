// printing prime no.s between a and b
#include<iostream>
using namespace std;
int main{
    int a;
    int b;
    cin>>a>>b;
    int num,i;
    for(int num=a;num<=b;num++){
        for(i=2;i<num;i++){
            if(num%i==0){
                cout<<"not a prime no."<<endl;
                break;
            }

        }
        if(i==num)
        cout << num << endl;
      
    }
    return 0;
}
