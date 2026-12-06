#include<iostream>
using namespace std;
int main(){

   int n;
    cin>>n;

    char arr[n+1];
    cin>>arr;
    //check whether the array is palidrome or not
    bool flag=true;
    for(int i=0;i<n;i++){
        if(arr[i]!=arr[n-1-i]){
            flag=false;
            break;
        }
    }
    if(flag==true){
        cout<<"It is a palindrome";
    }
    else{
        cout<<"Not a palindrome";
    }


//largest number in the sentence
/*
int n;
cin>>n;
cin.ignore();
char ar[n+1];

cin.getline(ar,n);
cin.ignore();
int i=0;
int currlen=0, maxlen=0;
int st=0, maxst=0;
while(1){

if(ar[i]==' ' || ar[i]=='\0'){
    if(currlen > maxlen){
        maxlen=currlen;
        maxst=st;
    }
    currlen=0;
    st=i+1;
}else
currlen++;

if(ar[i]=='\0'){
    break;
}
i++;


}
cout<<maxlen<<endl;
for(int i=0;i<maxlen;i++){
    cout<<ar[i+maxst];                                      // doubtful
}
*/
   return 0;
}

