#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void swapEnds(vector<int>& arr) {
    if (arr.size() > 1) {
        swap(arr[0], arr[arr.size() - 1]);
    }
}

int main() {
    vector<int> arr = {64, 25, 12, 22, 11};

    cout << "Original: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    swapEnds(arr);

    cout << "Modified: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
