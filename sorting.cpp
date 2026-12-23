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


// //merge sort
// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// private:
//     // Merges two sorted ranges into the original array.
//     void merge(vector<int>& arr, int left, int mid, int right) {
//         vector<int> leftPart;
//         vector<int> rightPart;

//         // Copy left range to preserve values during merging.
//         for (int index = left; index <= mid; index++) {
//             leftPart.push_back(arr[index]);
//         }

//         // Copy right range for safe comparison during merging.
//         for (int index = mid + 1; index <= right; index++) {
//             rightPart.push_back(arr[index]);
//         }

//         int leftIndex = 0;
//         int rightIndex = 0;
//         int writeIndex = left;

//         // Compare both ranges until one becomes empty.
//         while (leftIndex < leftPart.size() && rightIndex < rightPart.size()) {
//             // Take from left on equality to keep sorting stable.
//             if (leftPart[leftIndex] <= rightPart[rightIndex]) {
//                 arr[writeIndex] = leftPart[leftIndex];
//                 leftIndex++;
//             } else {
//                 arr[writeIndex] = rightPart[rightIndex];
//                 rightIndex++;
//             }
//             writeIndex++;
//         }

//         // Copy remaining left values as they are already sorted.
//         while (leftIndex < leftPart.size()) {
//             arr[writeIndex] = leftPart[leftIndex];
//             leftIndex++;
//             writeIndex++;
//         }

//         // Copy remaining right values as they are already sorted.
//         while (rightIndex < rightPart.size()) {
//             arr[writeIndex] = rightPart[rightIndex];
//             rightIndex++;
//             writeIndex++;
//         }
//     }

//     // Divides the range and merges both sorted halves.
//     void mergeSortHelper(vector<int>& arr, int left, int right) {
//         // A range of zero or one value is already sorted.
//         if (left >= right) {
//             return;
//         }

//         int mid = left + (right - left) / 2;

//         // Sort left half before merging.
//         mergeSortHelper(arr, left, mid);

//         // Sort right half before merging.
//         mergeSortHelper(arr, mid + 1, right);

//         // Merge both sorted halves.
//         merge(arr, left, mid, right);
//     }

// public:
//     // Sorts the array using merge sort.
//     vector<int> mergeSort(vector<int>& arr) {
//         int n = arr.size();

//         // Arrays with fewer than two values are already sorted.
//         if (n < 2) {
//             return arr;
//         }

//         mergeSortHelper(arr, 0, n - 1);
//         return arr;
//     }
// };

// // Driver code
// int main() {
//     // Input array
//     vector<int> arr = {38, 27, 43, 10};

//     // Create solution object
//     Solution obj;

//     // Sort and print the result
//     vector<int> answer = obj.mergeSort(arr);
//     for (int value : answer) {
//         cout << value << " ";
//     }
//     cout << endl;

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Sorts an integer array with in-place Quick Sort.
    vector<int> quickSort(vector<int>& arr) {
        int n = arr.size();
        solve(arr, 0, n - 1);
        return arr;
    }

private:
    // Sorts the current index range recursively.
    void solve(vector<int>& arr, int low, int high) {
        // Empty and single-value ranges are already sorted.
        if (low >= high) {
            return;
        }

     // Split the range into smaller and greater sides using the pivot.
        int pivotIndex = partitionArray(arr, low, high);

        // Values before the pivot are sorted independently.
        solve(arr, low, pivotIndex - 1);

        // Values after the pivot are sorted independently.
        solve(arr, pivotIndex + 1, high);
    }

    // Places the pivot in the final sorted position.
    int partitionArray(vector<int>& arr, int low, int high) {
        int pivot = arr[high];
        int smallerIndex = low - 1;

        // Every scanned value is compared with the pivot once.
        for (int current = low; current < high; current++) {
            // Values no greater than the pivot belong in the left region.
            if (arr[current] <= pivot) {
                smallerIndex++;
                swap(arr[smallerIndex], arr[current]);
            }
        }

        // The pivot is placed directly after the left region.
        swap(arr[smallerIndex + 1], arr[high]);
        return smallerIndex + 1;
    }
};

// Driver code
int main() {
    // Input array
    vector<int> arr = {10, 7, 8, 9, 1, 5};

    // Solution object creation
    Solution obj;

    // Result printing
    vector<int> answer = obj.quickSort(arr);
    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}