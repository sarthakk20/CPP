//Bubble sort array
#include<iostream>
using namespace std;
int main(){
  /*  int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int counter=1;
    while(counter<n-1){
        for(int i=0;i<n-counter;i++){           //n-counter logic is bcoz at the each iteration the biggest element gets sorted to its last postion
            if(arr[i]>arr[i+1]){
                int temp=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=temp;
            }

        }
        counter++;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
    
}
*/
// PRACTICE
int n;
cin>>n;

int a[n];
for(int i=0;i<n;i++){
    cin>>a[i];
}
int counter=1;
while(counter<n){
    for(int i=0;i<n-counter;i++){
        if(a[i]>a[i+1]){
        int temp = a[i];
            a[i]=a[i+1];
            a[i+1]=temp;

        }
    }
    counter++;
}

for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
}
cout<<"";
}