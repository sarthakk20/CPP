//pattern4

//half pyramid after 180 degree rotation

#include<iostream>
using namespace std;
int main(){

    int i,j,n;
    cout<<"Enter the value if n :";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(j<=n-i){
            cout<<" ";
            }
            else{
            cout<<"*";              //for the proper triangular pyramid here just add space after *
        }
        }
        cout<<endl;

    }
    return 0;
}