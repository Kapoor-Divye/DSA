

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
