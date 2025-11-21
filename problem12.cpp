#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "n= ";
    cin >> n;

    int arr[n];
    int* ptrs[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }

    cout << " reverse order: ";
    for(int i = n - 1; i >= 0; i--) {
        cout << *ptrs[i] << " ";
    }
    cout << endl;

    return 0;
}
