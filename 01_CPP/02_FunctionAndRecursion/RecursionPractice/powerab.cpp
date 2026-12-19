#include <iostream>
using namespace std;

//TimeComplexity = O(b)
int power(int num, int pow){
    if(pow==0) return 1;
    return num * power(num, pow-1);
}

//Time Complexity = O(log b)
int poweropt(int num, int pow){
    if(pow==1) return 2;
    if(pow % 2 == 0){
        return poweropt(num, pow/2) * poweropt(num, pow/2);
    }
    else {
        return num * poweropt(num, pow/2) * poweropt(num, pow/2);
    }
}

int main() {
    int a, b;
    cout << "Enter a number: ";
    cin >> a;
    cout << "Enter the power: ";
    cin >> b;
    power(a,b);
    cout << "Value of " << a << " power " << b << " = " << power(a,b); //O(n)
    cout << "Value of " << a << " power " << b << " = " << poweropt(a,b); //O(log n)
}