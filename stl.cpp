#include <bits/stdc++.h>
using namespace std;
// void pair1(){
//   pair<int,int>p={1,3};
//   cout<<p.first<<" "<<p.second<<endl;
//   pair<int,pair<int,int> >p1= {1,{3,4}};
//   cout<<p1.first<<" "<<p1.second.first<<" "<<p1.second.second;
//   pair<int,int>arr[]={{1,2},{2,5},{5,1}};
//   cout<<arr[1].second;
// }
void vetcors(){
  vector<int>v;;
  v.push_back(1);
  // or  v.emplace_back(2);
  vector<pair<int,int> >vec;
  vec.push_back({1,2});
 // or   vec.emplace_back(3,4);
  cout<<vec[0].first<<" "<<vec[0].second<<endl;
  
}
int main(){
 // pair1();
  vetcors();
  return 0;
}

