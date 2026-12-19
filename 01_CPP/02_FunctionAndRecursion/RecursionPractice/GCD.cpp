#include <iostream>
using namespace std;

 //iterative
int hcf(int a, int b){
    for(int i = min(a,b); i>=1; i--){
        if(a%i == 0 && b%i == 0) return i;
    }
    return 1;
}

 //recursive
 /* Euclidean Algorithm: Check remainder recursively
  GCD (a, b) = GCD (b, a%b) = GCD (b%a, a)*/
int gcd(int a, int b){
    //base
    if(b == 0) return a;
    //recursive
    return gcd(b, a%b);
}

int main() {
    double a;
    int b;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    cout << "GCD of " << a << " and " << b << " = " << gcd(a,b); //O(log n)
}