/* ####Brute Force Approach: Bubble Sort with Fixed Passes
-->>Bubble sort begins with a very small idea: compare neighboring values and fix the pair when the order looks wrong. A single swap only repairs one local pair, but repeated local repairs slowly create global order. After one complete pass, the largest value among the unsorted part reaches the far right. The far-right value no longer needs attention. Another pass then moves the next largest value to the position just before the final value.

##Algorithm

-->>The array length n is stored so pass boundaries can be controlled.

-->>Every pass index from 0 through n - 2 is processed because each pass places one large value near the end.

-->>The adjacent scan is limited to n - pass - 1 positions because the last pass values are already fixed.

-->>Every pair arr[current] and arr[current + 1] is compared so local disorder can be detected.

-->>Both adjacent values are exchanged when the left value is greater than the right value.

-->>The next adjacent pair is checked after every comparison, and the largest remaining value keeps moving right through swaps.

-->>The sorted array is returned after all required passes have been completed. 

-->>AVERAGE AND WORST CASE=O(N**2) BEST=(N)*/

//CODE01
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void bubbleSort(vector<int>& arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        bool swapped=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                 swap(arr[j],arr[j+1]);
                 swapped=true;
            }
        }
        if(!swapped){
            break;
        }
    }
}
};
int main(){
    Solution sol;
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sol.bubbleSort(arr);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}