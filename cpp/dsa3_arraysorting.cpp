#include<iostream>
using namespace std;
int main(){
   /* int n;
    cin>>n;
     
    int arr[n]; 
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //sorting of an unsorted array

    for(int i=0;i<n-1;i++){
       for(int j=i+1;j<n;j++){
          if(arr[j]<arr[i]){
            int temp=arr[j];
            arr[j]=arr[i];
            arr[i]=temp;
          }
       }
    }
    
    for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
    }
  cout<<endl;
 */

// PRACTICE

int n;
cin>>n;
 
 int a[n];
 for(int i=0;i<n;i++){
  cin>>a[i];
 }
 
 for(int i=0; i<n-1; i++){
  for(int j=i+1;j<n;j++){
      if(a[j]<a[i]){
        int temp = a[j];
            a[j]=a[i];
            a[i]=temp;

      }
  }
 }

 for(int i=0; i<n ; i++){
  cout<<a[i]<<" ";
 }
cout<<endl;

    return 0;

}