#include <iostream>
using namespace std;

double square(double x) {
    cout<<"SQUARE:";
    return x*x;
}

double cube(double x) {
    cout<<"CUBE:";
    return x*x*x;
}

double apply(double x, double (*f)(double)) {
    return f(x);
}

int main() {
    double val;
    cout<<"Enter the value of x: ";
    cin>>val;

    cout<<apply(val, square)<<endl;
    cout<<apply(val, cube);

    return 0;
}