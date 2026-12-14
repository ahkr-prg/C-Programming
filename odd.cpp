#include <iostream>
using namespace std;

    int countOddDigit(int n) {
        int c=0;
while(n>0){
    if((n%10)%2!=0){
        c++;
    }
    n/=10;
}
return c;
    }
int main() {
      int n;
    cin >> n;
    cout << countOddDigit(n) << endl;
    return 0;
}