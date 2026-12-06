#include<iostream>
using namespace std;
int main(){
   int n,m;
    cin>>n>>m;
    //user input
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    //searhcing an element=target in the sored matrix/array from the position
    //by checking the position

    int target;
    cin>>target;
    cout<<"Enter the position of target:"<<target<<endl;
    

    int r=0,c=m-1;
    bool flag=false;
    while(r<n && c>=0){
        if(a[r][c]==target){
          flag=true;  
        }
        if(a[r][c]>target){
            c--;
        }
        else{
        r++;
        }
    }
    
    if(flag){
        cout<<"Element found";

    }
    else{
        cout<<"Element not found";
    
}
return 0;
}