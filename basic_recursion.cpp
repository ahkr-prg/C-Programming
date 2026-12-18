#include <bits/stdc++.h>
using namespace std;




// //Print all no from n to 1
// void print(int n){
//   if(n<1){
//     return;
//   }
//   cout<<n;
//   print(n-1);
// }

// // Print all no from 1 to n
// void print(int n){
//   if(n<=0){
//     return;
//   }
  
//   print(n-1);
//   cout<<n;
// }


// //sum of no from 1 to n
// int print(int n){
// if(n<=0){
//   return 0;
// }
// return (n + print(n-1));
// }


// //factorial of a number
// int print(int n){
//   if(n<1){
//     return 1;
//   }
//   return  n*print(n-1);
// }



// // palindrome
// bool print(int i, string &s){
//   if(i>=s.size()/2){
//     return true;
//   }
//   if(s[i]!=s[s.size()-i-1]){
//     return false;
//   }
//   print(i+1,s);
// }
// int main(){
//   string s;
//   cin>>s;
//   cout<<boolalpha<<print(0,s);
// }

// //fibonacci
// int print(int n){
//   if(n<=1){
//     return n;
//   }
//   int last=print(n-1);
//   int slast=print(n-2);
//   return (last+slast);
// }
int main(){
  int x;
  cout<<"Write the no.";
  cin>>x;
  cout<<print(x);
}