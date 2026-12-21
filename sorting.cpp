#include <bits/stdc++.h>
using namespace std;




// void selection_sort(int arr[],int n){
//   for (int i=0;i<=n-1;i++){
//     int min=i;
//     for(int j=i;j<=n-1;j++){
//       if(arr[j]<arr[min]) min=j;
//     }
//     swap(arr[i],arr[min]);
//   }
// }
// int main(){
//   int x;
//   cin>>x;
//   int arr[x];
//   for(int i=0;i<x;i++){  
//     cin>>arr[i];
//   }
//   selection_sort(arr,x);
//   for(int i=0;i<x;i++){
//     cout<<arr[i]<<" ";
//   }
//   return 0;
// } 



// void bubble_sort(int arr[],int n){
//   for (int i=n-1;i>=1;i++){
//     int didswap=0;
//     for(int j=0;j<=i-1;j++){
//       if(arr[j]>arr[j+1]){ swap(arr[j],arr[j+1]);
//         didswap=1;
//     }
//   }
//   if(didswap==0)
//   break;
// }
// }
// int main(){
//   int x;
//   cin>>x;
//   int arr[x];
//   for(int i=0;i<x;i++){  
//     cin>>arr[i];
//   }
//   bubble_sort(arr,x);
//   for(int i=0;i<x;i++){
//     cout<<arr[i]<<" ";
//   }
//   return 0;
// } 


void insertion_sort(int arr[],int n){
  for (int i=0;i<=n-1;i++){
    int j=i;
    while(j>0 && arr[j-1]>arr[j]){
      swap(arr[j-1],arr[j]);
      j--;
    }
  }
}

int main(){
  int x;
  cin>>x;
  int arr[x];
  for(int i=0;i<x;i++){  
    cin>>arr[i];
  }
 insertion_sort(arr,x);
  for(int i=0;i<x;i++){
    cout<<arr[i]<<" ";
  }
  return 0;
} 