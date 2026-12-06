#include<iostream>
using namespace std;
int main(){

    int n,m;
    cin>>n>>m;

    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
 
  /*  //searching a matrix
     
     int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    int key;
    cout<<"Enter the element you to search in the matrix :"<<" ";
    cin>>key;
    bool flag=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
              if(key==a[i][j])
              {
                cout<<" ("<<i<<" , "<<j<<") "<<endl;
                flag=true;
              }
        }
        
    }
    if(flag == true){
       cout<<"key is found";
    }
    else{
        cout<<"Key not found";
  }
*/
    //SPIRAL ORDER PRINTING

    int row_start=0, row_end=n-1, column_start=0, column_end=m-1;

    while( row_start<=row_end && column_start<=column_end){

        //for row start

        for(int col=column_start;col<=column_end;col++){
            cout<<a[row_start][col]<<" ";
        }
        row_start++;

        //column end

        for(int row=row_start;row<=row_end;row++){
            cout<<a[row][column_end]<<" ";

        }
        column_end--;

        //row end
        for(int col=column_end;col>=column_start;col--){
            cout<<a[row_end][col]<<" ";

        }
        row_end--;
 
        //column start
        for(int row=row_end;row>=row_start;row--){
            cout<<a[row][column_start]<<" ";
        }
        column_start++;
    } 
    cout<<endl;
    return 0;
}