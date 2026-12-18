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


int main(){
  int x[5];
  cout<<"Write no of words.";
  for(int i=0;i<=4;i++){
  cin>>x[i];
}
print(x[],4);
}
