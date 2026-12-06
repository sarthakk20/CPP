#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
//CONVERT LOWER CASE TO UPPERCASE
    string s1="abhdfybfiezu";           //ASCII Value a=97 and A=65
    for(int i=0; i<s1.size();i++){     // difference of a-A=32
    if(s1[i]>= 'a' && s1[i]<= 'z'){
       s1[i] -=32;
    }
    }
     cout<<s1<<endl;
//CONVERT UPPERCASE TO LOWER CASE
    for(int i=0; i<s1.size();i++){     // difference of a-A=32
    if(s1[i]>= 'A' && s1[i]<= 'Z'){
       s1[i] +=32;
    }
    }
     cout<<s1<<endl;

//instead of this we have a transform function

 //toupper   
    string s="fadxazh";
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    cout<<s<<endl;
 //tolower
     transform(s.begin(), s.end(), s.begin(), ::tolower);
    cout<<s<<endl;
    
    
    return 0;
}