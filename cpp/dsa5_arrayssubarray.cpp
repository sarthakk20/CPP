// sum of subarray
#include<bits/stdc++.h>
#include<climits>
using namespace std;
 int main(){
   
        
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    //sum of subarrays
  /*  int sum=0;
    
    for(int i=0;i<n;i++){
        sum=0;
        for(int j=i;j<n;j++){
            sum=sum+a[j];
            cout<<sum<<endl;
        }
        

    }
    */

    //printing subarrays
   
   /* for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            for(int k=i;k<=j;k++)
            cout<<a[k]<<" ";
            cout<<endl;
        }    
        
    }
   */
  //max sum of subarray : *BRUTE FORCE APPROACH*         //TIME COMPLEXITY:O(n^3)
 /* int sum=0;
    int mxsum=INT_MIN;
    for(int i=0;i<n;i++){
        sum=0;
        for(int j=i;j<n;j++){
            sum=sum+a[j];
            cout<<sum<<endl;
        }
        mxsum=max(mxsum,sum);

    }
    cout<<endl;

    cout<<mxsum;
 */

//CUMULATIVE SUM APPROACH

int currentsum[n+1];
int currentsum[0]=0;
for(int i=1;i<=n; i++){
    currentsum[i]=currentsum[i-1] + a[i-1];
}

//kadene algorithm
/*
int currentsum=0;
int maxsum=INT_MIN;
for(int i=0;i<n;i++){
    currentsum+=a[i];
    if(currentsum<0){
        currentsum=0;

    }
    maxsum=max(maxsum,currentsum);

}
   cout<<maxsum<<endl;
   */
    return 0;

}