// assign first element as minimum and then compare it with all other elements in the array. If any element is smaller than the minimum element then assign that element as minimum. After comparing all elements swap the minimum element with first element. Repeat this process for all elements in the array.

// time complexity: O(n^2) space complexity: O(1)

#include <bits/stdc++.h>
using namespace std;    


int main(){
    int n = 0;
    cin >> n;
    vector<int> arr(n);

       for(int i=0;i<n;i++){
        cin >> arr[i];}   

    for(int i=0;i<=n-2;i++){
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[i]){
                swap(arr[j],arr[i]);
            }
        }
    }

    cout << "Sorted array is: ";
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }   

    return 0;
}