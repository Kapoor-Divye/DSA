#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> arr, int low, int high, int n, int key) {
    int mid = low + (high - low) / 2;
    if (low <= high) {
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) return binarySearch(arr, mid + 1, high, n, key);
        else return binarySearch(arr, low, mid - 1, n, key);
    }
    return -1;
}

int main() {
    int n;
    cout << "Enter number of elements in the array: ";      
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements of the array: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int key;
    cout << "Enter the element to be searched: ";
    cin >> key;

    int low = 0, high = n - 1;
    int idx = binarySearch(arr, low, high, n, key);

    if (idx == -1) cout << "Element not found " << endl;
    else cout << "Index: " << idx << endl;

    return 0;
}