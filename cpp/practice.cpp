#include<iostream>
#include<bits/stdc++.h>
#include<math.h>
#include<algorithm>
#include<string>
using namespace std;
//addtion of two elements in an array and comparing it with tageted element
int main(){
    int n=5;
    int nums[n]={1,2,3,4,5};
    int target=9;
    int k=nums.length();

    for(int i=0;i<k-1;i++){
        for(int j=i+1;j<k;j++){
            if(nums[i]+nums[j]==target){
                return i,j;
            }
        }
    }
    return 0;
    
}