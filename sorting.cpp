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

class Solution {
private:
    // Merges two sorted ranges into the original array.
    void merge(vector<int>& arr, int left, int mid, int right) {
        vector<int> leftPart;
        vector<int> rightPart;

        // Copy left range to preserve values during merging.
        for (int index = left; index <= mid; index++) {
            leftPart.push_back(arr[index]);
        }

        // Copy right range for safe comparison during merging.
        for (int index = mid + 1; index <= right; index++) {
            rightPart.push_back(arr[index]);
        }

        int leftIndex = 0;
        int rightIndex = 0;
        int writeIndex = left;

        // Compare both ranges until one becomes empty.
        while (leftIndex < leftPart.size() && rightIndex < rightPart.size()) {
            // Take from left on equality to keep sorting stable.
            if (leftPart[leftIndex] <= rightPart[rightIndex]) {
                arr[writeIndex] = leftPart[leftIndex];
                leftIndex++;
            } else {
                arr[writeIndex] = rightPart[rightIndex];
                rightIndex++;
            }
            writeIndex++;
        }

        // Copy remaining left values as they are already sorted.
        while (leftIndex < leftPart.size()) {
            arr[writeIndex] = leftPart[leftIndex];
            leftIndex++;
            writeIndex++;
        }

        // Copy remaining right values as they are already sorted.
        while (rightIndex < rightPart.size()) {
            arr[writeIndex] = rightPart[rightIndex];
            rightIndex++;
            writeIndex++;
        }
    }

    // Divides the range and merges both sorted halves.
    void mergeSortHelper(vector<int>& arr, int left, int right) {
        // A range of zero or one value is already sorted.
        if (left >= right) {
            return;
        }

        int mid = left + (right - left) / 2;

        // Sort left half before merging.
        mergeSortHelper(arr, left, mid);

        // Sort right half before merging.
        mergeSortHelper(arr, mid + 1, right);

        // Merge both sorted halves.
        merge(arr, left, mid, right);
    }

public:
    // Sorts the array using merge sort.
    vector<int> mergeSort(vector<int>& arr) {
        int n = arr.size();

        // Arrays with fewer than two values are already sorted.
        if (n < 2) {
            return arr;
        }

        mergeSortHelper(arr, 0, n - 1);
        return arr;
    }
};

// Driver code
int main() {
    // Input array
    vector<int> arr = {38, 27, 43, 10};

    // Create solution object
    Solution obj;

    // Sort and print the result
    vector<int> answer = obj.mergeSort(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}