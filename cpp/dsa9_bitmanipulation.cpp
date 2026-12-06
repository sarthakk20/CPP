// BIT MANIPULATION
#include<iostream>
using namespace std;

//GET BIT :i=position, check if n & (1 << pos)!=0,then bit is 1; (n and (1 << i))
int getBit(int n , int pos){
    return (n & (1<<pos)!=0);
}

//SET BIT:put '1' on the given position (n | (1 << i));

int setBit(int n , int pos){
    return (n | (1<<pos));
}

//UNSET BIT: put '0' on the given position

// CLEAR BIT: clears the bit position
int clearBit(int n, int pos){
    int mask= ~(1<<pos);
    return (n & mask);
}

//UPDATE BIT: UPDATE bit at given position [upate bit = clear bit + set bit]

int updateBit(int n,int pos,int value){
    int mask=~(1<<pos);
    n = (n & mask);
    return (n| (value<<pos));

}
//number is power of 2
bool isPowerof2(int n){
    return (n && !(n & n-1));
}
int main(){

   // cout<<getBit(5,2)<<endl;  //5=0101 ,i=2 //ans=1
   // cout<<setBit(5,2)<<endl;    //ans=7
   // cout<<clearBit(5,2)<<endl;    //ans=1
   // cout<<updateBit(5,2,1)<<endl;  //ans=7
    cout<<isPowerof2(12)<<endl;
}