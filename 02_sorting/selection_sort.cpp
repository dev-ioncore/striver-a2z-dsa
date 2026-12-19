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