#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
	
// 	cout << " Hello World" << endl;
	
// pattern 1
// int n;
// cin>>n;

// int i = 1;
// while(i<=n){

//     int j = 1;
//     while(j<=n){
//         cout << j;
//         j++;
//     }
//     i++;
//     cout<<endl;
// }
// output:
// 1234
// 1234
// 1234
// 1234

// Pattern 2
	// int n;
	// cin>>n;
	
	// int i = 1;
	// while(i<=n){

	//     int j = n;
	//     while(j>0){
	//         cout << j;
	//         j--;
	//     }
	//     i++;
	//     cout<<endl;
	// }
    // output:
    // 4321
    // 4321
    // 4321
    // 4321



    // pattern 3:

    // int n = 4;

    // int i = 1;
    // while(i<=n){

    //     int j = 1;
    //     while(j<=i){
    //         cout << j;
    //         j++;
    //     }
    //     i++;
    //     cout<<endl;

    // }
    // output:
    // 1
    // 12
    // 123
    // 1234

    // pattern 4:

    // int n = 4;

    // int i = 1;
    // while(i<=n){

    //     int j = 1;
    //     while(j<=i){
    //         cout << i;
    //         j++;
    //     }
    //     i++;
    //     cout<<endl;

    // }
    // output:
    // 1
    // 22
    // 333
    // 4444

    // // pattern 5:

    // int n = 4;
    // int count = 1;
    
    // int i = 1;
    // while(i<=n){

    //     int j = 1;
    //     while(j<=i){
    //         cout << count << " ";
    //         count++;
    //         j++;
    //     }
    //     i++;
    //     cout<<endl;

    // }
    // output:
    // 1 
    // 2 3
    // 4 5 6
    // 7 8 9 10

    // // pattern 6: with count variable

    // int n = 4;
    // int count = 1;
    
    // int i = 1;
    // while(i<=n){

    //     int j = 1;
    //     count = i;
    //     while(j<=i){
    //         cout << count << " ";
    //         count++;
    //         j++;
    //     }
    //     i++;
    //     cout<<endl;

    // }
    // output:
    // 1 
    // 2 3
    // 3 4 5
    // 4 5 6 7 

    // pattern 7: without count variable

    // int n = 4;
    // int i = 1;

    // while (i <= n) {
    //     int j = 1;

    //     while (j <= i) {
    //         cout << i + j - 1 << " ";
    //         j++;
    //     }

    //     cout << endl;
    //     i++;
    // }   
    // output:
    // 1
    // 2 3
    // 3 4 5
    // 4 5 6 7

    // pattern 8:

    // int n = 4;

    // int i = 1;
    // while (i <= n) {
    //     int j = i;

    //     while (j > 0) {
    //         cout << j << " ";
    //         j--;
    //     }

    //     cout << endl;
    //     i++;
    // }
    // output:
    // 1 
    // 2 1
    // 3 2 1
    // 4 3 2 1

    // pattern 9: Alphabet pattern

    // int n = 3;
    // char ch = 'A';

    // int i = 1;

    // while(i<=n){

    //     int j=1;
    //     while(j<=n){
    //         cout << ch;
    //         j++;
    //     }
    //     i++;
    //     ch++;
    //     cout << endl;

    // }
    // output:
    // AAA
    // BBB
    // CCC

    // pattern 10: Alphabet pattern

    // int n = 3;
    // // char ch = 'A'; // we can also use this method to print the pattern
    // int i = 1;
    
    // while(i<=n){
        
    //     int j=1;
    //     while(j<=n){
    //         char ch = 'A' + j - 1; 
    //         cout << ch;
    //         j++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    // ABC
    // ABC
    // ABC

// pattern 11: Alphabet pattern

    // int n = 3;
    // char ch = 'A';
    // int i = 1;
    
    // while(i<=n){
        
    //     int j=1;
    //     while(j<=n){
    //         cout << ch;
    //         ch++;
    //         j++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    // ABC
    // DEF
    // GHI

    // pattern 12: Alphabet pattern

    // int n = 3;
    // int i = 1;
    
    // while(i<=n){
        
    //     int j=1;
    //     while(j<=n){
    //         char ch = 'A' + i + j - 2;
    //         cout << ch;
    //         j++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    // ABC
    // BCD
    // CDE

    // pattern 13: Alphabet pattern

    // int n = 3;
    // char ch = 'A';
    // int i = 1;
    
    // while(i<=n){
        
    //     int j=1;
    //     while(j<=i){
    //         cout << ch;
    //         j++;
    //     }
    //     i++;
    //     ch++;
    //     cout << endl;

    // }
    // output:
    // A
    // BB
    // CCC

    // pattern 13: Alphabet pattern

    // int n = 4;
    // int i = 1;
    
    // while(i<=n){
        
    //     int j=1;
    //     while(j<=i){
    //         char ch = 'A' + n - i + j - 1; //or 'A' + n - i
    //         cout << ch;
    //         j++;
    //     }
    //     i++;
    //     // ch++;
    //     cout << endl;

    // }
    // output:
    // D
    // CD
    // BCD
    // ABCD

    // pattern 14: Star pattern
    // int n = 4;
    // int i = 1;

    // while(i<=n){
    //  //print spaces
    //     int j=1;
    //     while(j<=n-i){
    //         cout << " ";
    //         j++;
    //     }
    // // print stars
    //     int k=n-i;
    //     while(k<n){
    //         cout << "*";
    //         k++;
    //     }
    //     i++;
    //     cout << endl;

    // }

    // output:
    //    *
    //   **
    //  ***
    // ****

    // pattern 15: star pyramid pattern
    // int n = 4;
    // int i = 1;

    // while(i<=n){
        
    //     int j=1;
    //     while(j<=n-i){
    //         cout << " ";
    //         j++;
    //     }
    //     int k=n-i;
    //     while(k<n){
    //         cout << "*";
    //         k++;
    //     }
    //     int l=1;

    //     while(l<i){
    //         cout << "*";
    //         l++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    //    *
    //   ***
    //  *****
    // *******

// pattern 16: star pyramid pattern

    // int n = 4;
    // int i = 0;

    // while(i<=n){
        
    //     int j=1;
    //     while(j<=i){
    //         cout << " ";
    //         j++;
    //     }
    //     int k=1;
    //     while(k<=n-i){
    //         cout << "*";
    //         k++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    // ****
    //  ***
    //   **
    //    *

    // pattern 17: star pyramid pattern

    // int n = 4;
    // int i = 0;

    // while(i<n){
        
    //     int j=1;
    //     while(j<=i){
    //         cout << " ";
    //         j++;
    //     }
    //     int k=1;
    //     while(k<=n-i+1){
    //         cout << i;
    //         k++;
    //     }
    //     i++;
    //     cout << endl;

    // }
    // output:
    //  1111
    //   222
    //    33
    //     4


    // pattern 18:

    // int n = 4;
    // int i = 0;

    // while (i <= n) {
    //     int j = i;

    //     int spaceCount = 0;
    //     while (spaceCount < j) {
    //         cout << " ";
    //         spaceCount++;
    //     }

    //     int num = i + 1;
    //     while (num <= n) {
    //         cout << num;
    //         num++;
    //     }

    //     cout << endl;
    //     i++;
    // }

    // output:
    //  1234
    //   234
    //    34
    //     4

    // pattern 19:

    // int n = 4;
    // int i = 1;

    // while(i<=n){

    //     int j=1;
    //     while(j<=n-i){
    //         cout << " ";
    //         j++;
    //     }
    //     int k=n-i+1;
    //     while(k<=n){
    //         cout << k;
    //         k++;
    //     }
    //     i++;
    //     cout << endl;
    // }
    // output:
    //    4
    //   34
    //  234
    // 1234

    // pattern 20:

    // int n = 4;
    // int i = 1;

    // while(i<=n){

    //     int j=1;
    //     while(j<=n-i){
    //         cout << " ";
    //         j++;
    //     }
    //     int k=1;
    //     while(k<=i){
    //         cout << k;
    //         k++;
    //     }
    //     int l=i-1;
    //     while(l>0){
    //         cout << l;
    //         l--;
    //     }
    //     i++;
    //     cout << endl;
    // }
    // output:
    //    1
    //   121
    //  12321
    // 1234321

    // Question: What will be the output of the following code snippet?
    // int a, b =1;
    // a=10;

    // if(++a){
    //     cout<< "a = " << a << endl; //11
    //     cout<< "b = " << b << endl; //1
    // }
    // else{
    //     cout << "++b = " << ++b; //2
    // }

    // Question: What will be the output of the following code snippet?

    // int a = 1;
    // int b = 2;

    // if(a-- > 0 && ++b > 2){
    //     cout << "Inside if block" << endl;
    //     cout << "a = " << a << endl; //0
    //     cout << "b = " << b << endl; //3
    // }
    // else{
    //     cout << "Inside else block" << endl;
    //     cout << "++b = " << ++b; //2
    // }

     // Question: What will be the output of the following code snippet?

    int a = 1;
    int b = 2;

    if(a-- > 0 || ++b > 2){
        cout << "Inside if block" << endl;
        cout << "a = " << a << endl; //0
        cout << "b = " << b << endl; //2
    }
    else{
        cout << "Inside else block" << endl;
        cout << "++b = " << ++b << endl; //2
    }

    int n = 3;
    cout << "n = " << (25 * (++n)) << endl; 

    int x = 1;
    int y = x++; //1
    int z = ++x;//3

    cout << "y = " << y << endl; //1
    cout << "z = " << z << endl; //3
    cout << "x = " << x << endl; //3

}