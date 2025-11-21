#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int main() {
    int (*funcs[3])(int, int) = {add, sub, mul};

    int a, b, index;
    cout << "Enter two numbers and index (0-2): ";
    cin >> a >> b >> index;
    if(index < 0 || index > 2) {
        cout << "Invalid index";
        return 1;
    }


    int result = funcs[index](a, b);
    cout << "Result: " << result << endl;

    return 0;
}