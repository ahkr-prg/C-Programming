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



// void vetcors(){
//   vector<int>v;;
//   v.push_back(1);
//   // or  v.emplace_back(2);
//   vector<pair<int,int> >vec;
//   vec.push_back({1,2});
//  // or   vec.emplace_back(3,4);
//   cout<<vec[0].first<<" "<<vec[0].second<<endl;

// }


// void iterators(){
//   vector<int>v;
//   v.push_back(1);
//   v.emplace_back(2);
//   v.emplace_back(3);
//   v.emplace_back(4);
//   cout<<v[0]<< " "<<v[1]<< " "<<v[2]<<" "<<v[3]<<endl;
//   vector<int>::iterator it=v.begin();
//   it++;
//   cout<<*(it)<<endl;
//   vector<int>::iterator it1=v.end();
//   it1--;
//   cout<<*(it1)<<endl;
//   vector<int>::reverse_iterator it2=v.rbegin();
//   vector<int>::reverse_iterator it3=v.rend();
//   cout<<*(it2)<<endl;
//   cout<<v.size()<<endl;
//   cout<<*(it2++)<<endl;
//   cout << *(it3)<<endl;
// }

int main(){
 // pair1();
 // vetcors();
  iterators();
  return 0;
}

