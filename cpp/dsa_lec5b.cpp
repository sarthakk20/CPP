// Find wheather the given triplet is a pythagorian triplet or not

#include<iostream>
using namespace std;
bool check(int x,int y, int z){
 int a = max(x,max(y,z));
 int b,c;
 if(a==x){
    b=y;
    c=z;
 }
 else if(a==y){
    b=x;
    c=z;
 }
 else{
    b=x;
    c=y;
 }

 if(a*a == b*b + c*c){
    return true;
 }
 else{
    return false;

 }
}
int main(){
    int x,y,z;
    cin>>x>>y>>z;
    if(check(x,y,z)){
        cout<<"It is pythagorian triplet";

    }
    else{
        cout<<"It is not a pythagorian triplet";
    }
    return 0;
}