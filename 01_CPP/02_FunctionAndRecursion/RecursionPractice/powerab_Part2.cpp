#include <iostream>
using namespace std;

double poweropt(double num, int pow){
    if(pow == 0){
        return 1;
    }

    if(pow < 0) {
        return 1/(poweropt(num, -pow));
    }
    
    // Calculate the half power ONLY ONCE to achieve O(log n)
    double halfPow = poweropt(num, pow/2);

    if(pow % 2 == 0){
        return halfPow * halfPow;
    }
    else {
        return num * halfPow * halfPow;
    }
}

int main() {
    double a;
    int b;
    cout << "Enter a number: ";
    cin >> a;
    cout << "Enter the power: ";
    cin >> b;
    cout << "Value of " << a << " power " << b << " = " << poweropt(a,b); //O(log n)
}