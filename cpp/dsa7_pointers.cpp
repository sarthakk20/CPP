#include<iostream>
using namespace std;
int main(){

 /*   int arr[]={20,15,28,23};
    
    //cout<<*arr;
    int*ptr=arr;
    for(int i=0;i<4;i++){
        cout<<*ptr<<endl;
        //cout<<arr<<endl;
       // *arr++; this is illegal
        ptr++;
       //also
     cout<<*(arr+i)<<endl;
    }
    */
// POINTER TO POINTER
int a=10;
int *p=&a; //address of a
cout<<*p<<endl; //10

int **q=&p;
cout<<*q<<endl;        //address where the address of pointer "a" is stored (prints the address of a)
cout<<**q<<endl; //10 //address value pints the the address value and the value stored to that address (simply gives the value of a)



    
return 0;
}
