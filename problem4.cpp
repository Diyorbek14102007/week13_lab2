#include <iostream>
using namespace std;

void append(int arr[], int newArr[], int size, int value) {
    for(int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    newArr[size] = value;
}

int main() {
    int n;
    cout << "n=";
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int value;
    cin >> value;

    int newArr[n + 1];
    append(arr, newArr, n, value);
    for (int i = 0; i < n + 1; i++) {
        cout << newArr[i];
    }

    return 0;
}
