#include <iostream>
using namespace std;

int isEven(int num){
    return num % 2 == 0;
}

int main() {
    int n;
    cout << "n= ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int (*funcPtr)(int) = &isEven;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (funcPtr(arr[i])) {
            count++;
        }
    }

    cout << count;

    return 0;
}
