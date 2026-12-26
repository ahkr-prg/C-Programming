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


// void insertion_sort(int arr[],int n){
//   for (int i=0;i<=n-1;i++){
//     int j=i;
//     while(j>0 && arr[j-1]>arr[j]){
//       swap(arr[j-1],arr[j]);
//       j--;
//     }
//   }
// }

// int main(){
//   int x;
//   cin>>x;
//   int arr[x];
//   for(int i=0;i<x;i++){  
//     cin>>arr[i];
//   }
//  insertion_sort(arr,x);
//   for(int i=0;i<x;i++){
//     cout<<arr[i]<<" ";
//   }
//   return 0;
// } 


//merge sort
#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &arr,int low,int mid, int high){
 vector<int> temp;
 int left=low;
 int right=mid+1;
while(left<=mid &&right<=high){
    if(arr[left]<arr[right]){
    temp.push_back(arr[left]);
    left++;
    }
    else{
    temp.push_back(arr[right]);
    right++;
}
}
while(left=mid){
    temp.push_back(arr[left]);
    left++;
}
while(right<=high){
    temp.push_back(arr[right]);
    right++;
}
for(int i=low; i<=high;i++){
    arr[i]=temp[i-low];
}
}
void ms(vector<int> &arr,int low,int high){
    if(low==high) return;
    int mid=(low+high)/2;
    ms(arr,low,high);
    ms(arr,mid+1,high);
    merge(arr,low,mid,high);
}
void mergeSort(vector<int> &arr, int n){
    ms(arr,0,n);
}



// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     // Sorts an integer array with in-place Quick Sort.
//     vector<int> quickSort(vector<int>& arr) {
//         int n = arr.size();
//         solve(arr, 0, n - 1);
//         return arr;
//     }

// private:
//     // Sorts the current index range recursively.
//     void solve(vector<int>& arr, int low, int high) {
//         // Empty and single-value ranges are already sorted.
//         if (low >= high) {
//             return;
//         }

//      // Split the range into smaller and greater sides using the pivot.
//         int pivotIndex = partitionArray(arr, low, high);

//         // Values before the pivot are sorted independently.
//         solve(arr, low, pivotIndex - 1);

//         // Values after the pivot are sorted independently.
//         solve(arr, pivotIndex + 1, high);
//     }

//     // Places the pivot in the final sorted position.
//     int partitionArray(vector<int>& arr, int low, int high) {
//         int pivot = arr[high];
//         int smallerIndex = low - 1;

//         // Every scanned value is compared with the pivot once.
//         for (int current = low; current < high; current++) {
//             // Values no greater than the pivot belong in the left region.
//             if (arr[current] <= pivot) {
//                 smallerIndex++;
//                 swap(arr[smallerIndex], arr[current]);
//             }
//         }

//         // The pivot is placed directly after the left region.
//         swap(arr[smallerIndex + 1], arr[high]);
//         return smallerIndex + 1;
//     }
// };

// // Driver code
// int main() {
//     // Input array
//     vector<int> arr = {10, 7, 8, 9, 1, 5};

//     // Solution object creation
//     Solution obj;

//     // Result printing
//     vector<int> answer = obj.quickSort(arr);
//     for (int value : answer) {
//         cout << value << " ";
//     }

//     return 0;
// }