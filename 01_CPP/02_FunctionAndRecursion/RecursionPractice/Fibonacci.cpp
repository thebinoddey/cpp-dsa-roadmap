#include <iostream>
using namespace std;

//Time = O(2^n) -> Worst TC ever
int fib(int n) {
    if(n <=1) return n;
    return fib(n-1) + fib(n-2);
};
