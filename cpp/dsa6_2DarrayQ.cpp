#include<iostream>
using namespace std;
int main(){
 /*   int n,m;
    cin>>n>>m;
    //user input
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<a[n][m];
        }
        cout<<endl;
    }
*/

int a[3][3]= {{1,2,3},{4,5,6},{7,8,9}};
    cout<<"Transpose of given matrix is :"<<endl;
    for(int i=0;i<3;i++){
        for(int j=i;j<3;j++){
     //swap
            int temp = a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
    }
    //print
    for(int i=0; i<3;i++){
        for(int j=0;j<3;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
    
}