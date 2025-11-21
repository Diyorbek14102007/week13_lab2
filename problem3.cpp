#include <iostream>
using namespace std;
int*filterEven(int arr[], int n, int& newSize) {
    newSize = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            newSize++;
        }
    }
    int* result = new int[newSize];
    int k =0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            result[k++] = arr[i];
        }
    }
    return result;
}
int main() {
    cout <<" Enter the number of elements: ";
    int n;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int m;
    int* ev = filterEven(arr, n, m);
    cout <<" Enter the result";
    for (int i = 0; i < m; i++) {
        cin >> ev[i];
    }
    cout << endl;
    delete[] arr;
    delete[] ev;
    return 0;
}