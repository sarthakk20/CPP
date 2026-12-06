#include<iostream>
using namespace std;

int linearsearching(int arry[], int n ,int key){
    for(int i=0;i<n;i++){
        if(arry[i]==key){
            return i;
        }
    }
            return -1; 
}

//binary search : APPLICABLE ONLY FOR SORTED ARRAYS

int binarySearching(int arry[], int n, int key){
    int s=0;                                        //s for starting point 
    int e=n;                                        // e for ending point

    while(s<=e){

        int mid=(s+e)/2;

        if(arry[mid]==key){
            return mid;
        }
        else if(arry[mid]<key){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return -1;
}
int main(){
    int n;
    cin>>n;
     int arry[n];
     for(int i = 0; i<n ; i ++){
        cin>>arry[i];
     }
     int key;
     cin>>key;
     cout<<binarySearching(arry,n,key)<<endl;

    return 0;
}