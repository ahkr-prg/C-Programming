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


// class Solution{	
// 	public:
// 		bool isSorted(vector<int> &nums){
// 			for(int i=1;i<nums.size();i++){
//         if(nums[i-1]>nums[i]){
//           return false;
//         }
//       }
// 		return true;
//     }
// };
// int main(){
//   Solution s;
//  vector<int> nums(4);
//  cout<<"Give 4 nos";
//  cin>>nums[0]>>nums[1]>>nums[2]>>nums[3];
// cout<<(s.isSorted(nums)?"true":"false")<<endl;
// return 0;
//  }

//check prime
class Solution{	
	public:
  int c=0;int dup=num;
		bool checkPrime(int &num){
		    
		}
};
int main(){
  Solution s;
  int num;
  cout<<"Enter number";
  cin>>num;
  cout<<s.checkPrime(num)<<endl;
}