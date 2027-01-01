/* #Insertion Sort Approach
Insertion sort treats the first element as sorted, then places each next element in its correct position within the sorted left part. Larger elements are shifted one position right to create space for the current value. It works well for sorted or nearly sorted arrays because only a few shifts are needed. In a reverse-sorted array, each new element must move past all previous elements, causing many comparisons and shifts.

#Algorithm

-->>The array length n is stored so every value after the first position can be processed as a key value.

-->>Every index from 1 through n - 1 is visited, and arr[index] is stored as key because the sorted prefix may be shifted.

-->>A pointer named position is placed at index - 1 so the sorted prefix can be scanned from right to left.

-->>Larger prefix values are shifted one position toward the right while position stays valid and arr[position] remains greater than key.

-->>The position pointer is moved left after every shift so the next larger prefix value can be checked.

-->>The key value is written at position + 1, because the loop stops just before the correct insertion slot.

-->>The sorted array is returned after every key value has been inserted into the sorted prefix. 


-->>AVERAGE AND WORST CASE=O(N**2) BEST CASE=O(N)*/

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int>/*void can also be used*/ insertionSort(vector <int>& arr){
        int n=arr.size();

        for(int i=0;i<n;i++){
            int j=i;
            while(j>0 && arr[j-1]>arr[j]){
                swap(arr[j-1],arr[j]);
                j--;
            }
        }
        return arr;
    }
};
int main(){
    int n;
    cin>>n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    Solution sol;
    sol.insertionSort(arr);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}