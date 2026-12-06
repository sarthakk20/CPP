//patterns5

//Half pyramids using number

#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    cin>>n;
    

/*
    for( i=1;i<=n;i++){
        for( j=1;j<=i;j++) {
            cout<<i<<" ";
        }
        cout<<endl; 
    }
 */

//floyds pattern

int count=1;
for(i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        cout<<count<<" ";
        count++;                                       //always add count ++ otherwise it will only print 1 in the pattern as count=1
    }
    cout<<endl;
}
return 0;

}