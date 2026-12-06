#include<iostream>
using namespace std;
//Q.2 how to count the number of ones in the binary representation of a number
int numberofones(int n){
    int count=0;
    while(n!=0){
       n = n & (n-1);
        count++;
    }
    return count;
}
//Q.3 subset of an given array
void subset(int arr[],int n){
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<n;j++){
            if(i & (1<<j)){
                cout<<arr[j]<<" ";

             }
        }
        cout<<endl;
    }
    cout<<endl;
}
int main(){
//whatever the number we entered we how to do the same thing as we did in the power of two question that we discussed earlier 
//In that we have taken the variable n and n-1 and perform the (n & n-1) operation if the result is true i.e zero than the number is said to be an power of 2 otherwise false .
//Similarlly we have to do this thing till the ans is zero and cout the no. of operation required to come across this term.

//cout<<numberofones(19)<<endl;
//ans:3


int arr[4]={1,2,3,4};
subset(arr , 4);
    return 0;
}