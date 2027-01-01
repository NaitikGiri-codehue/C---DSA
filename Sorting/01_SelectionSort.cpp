/* -->>Intuition
The selection sort algorithm sorts an array by repeatedly finding the minimum element from the unsorted part and putting it at the beginning. The largest element will end up at the last index of the array.

-->>Approach
#Select the starting index of the unsorted part using a loop with i from 0 to n-1.
#Find the smallest element in the range from i to n-1 using an inner loop.
#Swap this smallest element with the element at index i.
#Repeat the process for the next starting index. 

-->> BEST WORST AND AVERAGE TIME COMPLEXITY=O(N**2)*/

//CODE01
/* #include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int> selectionSort(vector<int>& arr){
        int n=arr.size();

        for(int i=0;i<n-1;i++){
            int minIdx=i;

            for(int j=i+1;j<n;j++){
                if(arr[j]<arr[minIdx]){
                    minIdx=j;
                }
            }
            if(minIdx!=i){
                swap(arr[i],arr[minIdx]);
            }
        }
        return arr;
    }
};
int main(){
    Solution obj;

    int n;
    cin>>n;
    vector<int> arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector <int> ans=obj.selectionSort(arr);
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;

} */



//CODE02
#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mini = i;
        for (int j = i+1; j < n ; j++) {
            if (arr[j] < arr[mini]) {
                mini = j;
            }
        }
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {cin >> arr[i];}
    selection_sort(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
