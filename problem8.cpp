#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return sum / size;
}

int main() {
    int n;
    cout <<"n=";
    cin >> n;

    double arr[n];
    double* ptrs[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }

    double c = average(ptrs, n);

    cout << c << endl;

    return 0;
}
