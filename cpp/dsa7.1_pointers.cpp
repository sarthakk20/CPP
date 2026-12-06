// PASSING POINTERS TO FUNCTION
#include<iostream>
using namespace std;
void swap(int *a,int *b){
    int temp=*a;
        *a=*b;
        *b=temp;
}
//calling by reference
int main(){
    int a=2,b=4;
    int*aptr=&a;
    int*bptr=&b;

    swap(aptr,bptr);
  //instead of above // by sending adddress of variable
  // also we can do this
  //swap(&a,&b);

    cout<<a<<" "<<b;

    return 0;
}



















