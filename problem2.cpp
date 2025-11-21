#include <iostream>
using namespace std;

bool greaterThan10(int a) {
    return a > 10;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool (*funcPtr)(int) = &greaterThan10;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (funcPtr(arr[i])) {
            count++;
        }
    }

    cout << count;

    return 0;
}
