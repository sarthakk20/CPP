#include<iostream>
using namespace std;
int unique(int arr[],int n)
{ int xorsum=0;
    for(int i=0; i<n; i++){
    xorsum=xorsum^arr[i];
    }
    return xorsum;
}

int main(){
                                                                            // xor sum
//Q.1 find out the unique no. where all the other are present twice         // 0 0 =0
int arr[7]={1,2,3,4,3,2,1};                                                 // 0 1 =1
cout<<unique(arr,7)<<endl;                                                  // 1 0 =1
                                                                            // 1 1 =0
    
    return 0;
}