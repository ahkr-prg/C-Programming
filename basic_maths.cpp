// #include <iostream>
// using namespace std;
  #include <bits/stdc++.h>
using namespace std;

// class basic_maths {
// public:
//     int countOddDigit(int n) {
//         int c=0;
// while(n>0){
//     if((n%10)%2!=0){
//         c++;
//     }
//     n/=10;
// }
// return c;
//     }
// };
// int main(){
//   basic_maths s;
//   int n;
//   cin>>n;
//   cout<<s.countOddDigit(n);
//   return 0;
// }

// class basic_maths {
// public:
//     int countDigit(int n) {
//         int cnt=0;
//         while(n>0){
//             cnt++;
//             n=n/10;
//         }
//         return cnt;
//     }
// };
// int main(){
//     basic_maths s;
//     int n;
//     cin>>n;
//     cout<<s.countDigit(n);
//     return 0;
// }

// class basic_maths {
// public:
//     int Reverse(int n){
//         int rev=0;
//         while(n>0){
//             rev=rev*10+n%10;
//             n/=10;
//         }
//         return rev;
//     }
// };


// class basic_maths {
//     public:
//     bool palindrome(int n){
//         int rev=0;
//         int dup=n;
//         while(n>0){
//             rev=rev*10+n%10;
//             n/=10;
//         }
//        return  (dup==rev?true:false);
//     }};


// class basic_maths {
// public:
//     int factorial(int n) {
//         int fact=1;
//         for(int i=1;i<=n;i++){
//             fact=fact*i;
//         }
//         return fact;
//     }
// };

// class basic_maths {
//     public:
//     int largestDigit(int n){
//         int largest=0;
//         while(n>0){
//             int digit=n%10;
//             if(digit>largest){
//                 largest=digit;
//             }
//             n/=10;
//         }
//         return largest;
//     }
// };

// class basic_maths{
//     public:
//     bool isArmstrong(int n){
//    int sum=0,dig=0;
//         int dup=n;
//         int temp=n;
//         if(n<=0)
//         return false;
//         while(n>0){
//             dig++;
//             n/=10;
//         }
//         while(dup>0){
//             sum += pow(n%10,dig);
//             dup/=10;
//         }
//         if(sum == temp ) return true;
//         else return false;
//     }
// };


// // total time complexity=sum of all time complexitites.
// void print_alldivisors(int n){
// vector<int> ls;
// // O(sqrt(n))
//   for(int i=1;i<=sqrt(n);i++){
//     if(n%i==0){
//       ls.push_back(i);
//       if(n/i !=i){
//         ls.push_back(n/i);

//       }
//     }
//   }
//   //O(nlogn): n is the no of factors
//   sort(ls.begin(),ls.end());
//   // O(n)
//   for(auto it:ls) cout<<it<<" ";
// }


// void prime_number(int n){
//   int cnt=0;
//   for(int i=1;i<=sqrt(n);i++){
//     if(n%i==0){
//       cnt++;
//       if(n/i !=i){
//         cnt++;
//       }
//     }
//   }
//   if(cnt==2)cout<<"prime";
//   else cout<<"Not a prime no";
//   }
 

// class basic_maths{
//   public:
//   void perfect_number(int n){
//     int c=0;
//     for(int i=1;i<n;i++){
//       if(n%i==0){
//         c+=i;
//       }
//     }
//     if(c==n) cout<<"A perfect number";
//     else cout<< "Not a perfect number";
//   }
// };
int main(){
 // basic_maths s;
    int n;
    cin>>n;
    //s.perfect_number(n);
    prime_number(n);
    return 0;
}