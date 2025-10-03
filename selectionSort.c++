#include <bits/stdc++.h>
using namespace std;

void printArray(vector<int> arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void selectionSort(vector<int> arr, int n) {
    for (int i= 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
            swap (arr[minIdx], arr[i]);
        }
    }
    printArray(arr, n);
}

int main() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Sorted array:" << endl;
    selectionSort(arr, n);

    return 0;
}