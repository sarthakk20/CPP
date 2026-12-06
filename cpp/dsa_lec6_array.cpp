#include<iostream>
#include<climits>
using namespace std;
// print max and min no. from the array
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<=n;i++){
        cin>>arr[i];
    }
    int maxnum=INT_MIN;
    int minnum=INT_MAX;
    for(int i=0;i<=n;i++){
    maxnum=max(maxnum,arr[i]);
    minnum=min(minnum,arr[i]);
    }

    cout<<maxnum<<"  "<<minnum<<endl;

    return 0;

}