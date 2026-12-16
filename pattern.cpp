#include <iostream>
using namespace std;


//     void pattern1(int n) {
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++)
// {
// cout<<"*";
// }
// cout<<""<<endl;
// }


// void pattern2(int n) {
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++)
// {
// cout<<j;
// }
// cout<<""<<endl;
// }
// }


//     void pattern3(int n) {
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++)
// {
// cout<<i;
// }
// cout<<""<<endl;
// }
//     }


// void pattern4(int n) {
// for(int i=n;i>=1;i--){
//     for(int j=1;j<=i;j++)
// {
// cout<<j;
// }
// cout<<""<<endl;
// }
//     }


//     void pattern5(int n) {
// for(int i=1;i<=n;i++){
//   for(int  k=1;k<=n-i;k++)
// {
//   cout<<" ";
// }
//     for(int j=1;j<=2*i-1;j++)
// {
// cout<<"*";
// }
// cout<<""<<endl;
// }
// }

//     void pattern6(int n) {
// for(int i=n;i>=1;i--){
//    for(int  k=1;k<=n-i;k++)
// {
//   cout<<" ";
// }
//   for(int j=1;j<=2*i-1;j++)
// {
// cout<<"*";
// }
// cout<<""<<endl;
// }
// }
    

//      void pattern7(int n) {
// for(int i=1;i<=n;i++){
//   for(int  k=1;k<=n-i;k++)
// {
//   cout<<" ";
// }
//     for(int j=1;j<=2*i-1;j++)
// {
// cout<<"*";
// }
// cout<<""<<endl;
// }
// for(int i=n;i>=1;i--){
//    for(int  k=1;k<=n-i;k++)
// {
//   cout<<" ";
// }
//   for(int j=1;j<=2*i-1;j++)
// {
// cout<<"*";
// }
// cout<<""<<endl;
// }
// }


// void pattern8(int n) {
// for(int i=1;i<=2*n-1;i++){
//   int stars=i;
//   if(i>n){
//     stars=2*n-i;
//   }
//     for(int  k=1;k<=stars;k++)
//   {
//     cout<<"*";
//   }
//   cout<<""<<endl;
// }
// }


// void pattern9(int n) {
//   for(int i=1;i<=n;i++){
//     for(int j=i;j>=1;j--){
//       if(j%2==1){
//         cout<<"1";
//       }
//       else{
//         cout<<"0";
//       }
//     }
//       cout<<""<<endl;
//     }
//   }

 
// void pattern(int n) {
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       cout<<j;
//     }
//     for(int k=2*n-i;k>i;k-=1){
//       cout<<" ";
//   }
//   for(int l=i;l>=1;l--){
//     cout<<l;
//   }
//   cout<<""<<endl;
//   }
//   }


//      void pattern(int n) {
//       int c=1;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++)
// {
// cout<<c;
// c++;
// }
// cout<<""<<endl;
// }
//     }


// void pattern(int n) {
//       for(int i=1;i<=n;i++){
//           for(char j='A';j<=('A'+i-1);j++)
//           {
//               cout<<j;
//           }
//           cout<<""<<endl;
//       }
//     }


// void pattern(int n) {
//       for(int i=n;i>=1;i--){
//           for(char j='A';j<=('A'+i-1);j++)
//           {
//               cout<<j;
//           }
//           cout<<""<<endl;
//       }
//     }


// void pattern(int n) {
//   char c='A';
//       for(int i=1;i<=n;i++){
//           for(int j=1;j<=i;j++)
//           {
//               cout<<c;
//           }
//           c++;
//           cout<<""<<endl;
//       }
//     }


// void pattern(int n) {
//     for (int i = 0; i < n; i++) {
//         // Leading spaces
//         for (int j = 0; j < n - i - 1; j++)
//             cout << " ";
//         // Characters: increase then decrease
//         char ch = 'A';
//         int bp = (2 * i + 1) / 2;
//         for (int j = 1; j <= 2 * i + 1; j++) {
//             cout << ch;
//             if (j <= bp) ch++;
//             else ch--;
//         }
//         cout << endl;
//     }
// }

// void pattern(int n) {
//     for (int i = 1; i <= n; i++) {
//       char ch = ('A'+n-i);
//         for (int j = 1; j <= i; j++) {
//             cout << ch;
//             ch++;
//         }
//         cout << endl;
//     }
//   }


// void pattern(int n) {
//     for (int i = 1; i <= 2*n; i++) {
//          if(i<=n){
//             for (int j = n;j>=i;j--) {
//                 cout << "*";
//             }
//             for(int j=1;j<2*i-1;j++){
//               cout<<" ";
//             }
//             for(int j=n;j>=i;j--){
//               cout<<"*";
//             }
//           }
//           else{
//             for(int j=1;j<=i-n;j++){
//               cout<<"*";
//             }
//             for(int j=3*n-i;j>i-n;j--){
//               cout<<" ";
//             }
//             for(int k=1;k<=i-n;k++){
//               cout<<"*";
//             }
//           }
//         cout<<""<<endl;
//     }
//   }


// void pattern(int n) { 
// for(int i=1;i<=n;i++){
//   if(i==1 || i==n){
//     for(int j=1;j<=n;j++){
//       cout<<"*";
//     }
//   }
//   else{
//     for(int j=1;j<=1;j++){
//       cout<<"*";
//     }
//     for(int j=1;j<=n-2;j++){
//       cout<<" ";
//     }
//     for(int j=1;j<=1;j++){
//       cout<<"*";
//     }
//   }
//   cout<<""<<endl;
// }
// }



// void pattern(int n) {
// for(int i=1;i<=2*n-1;i++){
//   if(i<=n){
//   for(int j=1;j<=i;j++){
//     cout<<"*";
//   }
//   for(int k=2*n-i;k>i;k--){
//     cout<<" ";
//   }
//   for(int l=1;l<=i;l++){
//     cout<<"*";
//   }
// }
// else{
//   for(int j=2*n-i;j>=1;j--){
//     cout<<"*";
//   }
//   for(int k=2*(i-n);k>=1;k--){
//     cout<<" ";
//   }
//   for(int l=2*n-i;l>=1;l--){
//     cout<<"*";
//   }
// }
// cout<<""<<endl;
// }
// }



    // int main() {
    //   int n;
    //   cin >> n;
    //   pattern(n);
    //   return 0;
    // }

