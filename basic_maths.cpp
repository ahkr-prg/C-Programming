#include <iostream>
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

class basic_maths {
public:
    int countDigit(int n) {
        int cnt=0;
        while(n>0){
            cnt++;
            n=n/10;
        }
        return cnt;
    }
};
int main(){
    basic_maths s;
    int n;
    cin>>n;
    cout<<s.countDigit(n);
    return 0;
}