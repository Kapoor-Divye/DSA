#include<bits/stdc++.h>
using namespace std;

int linearSearch(vector<int> arr, int N, int key) {
    for (int i = 0; i < N; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

int main() {
    int N;
    cout << "Enter the number of elements: ";
    cin >> N;

    vector<int> arr(N);
    cout << "Enter the elements: ";
    for (int i = 0; i < N; i++) cin >> arr[i];

    int key;
    cout << "Enter the element to be searched: ";
    cin >> key;

    int index = linearSearch(arr, N, key);

    if (index == -1) cout << "Element not found" << endl;
    else cout << "Index: " << index << endl;
    return 0;
}