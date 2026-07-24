#include <iostream>

using namespace std;

void printFibonacci(int n){
    long long a=0, b=1, next;
    for(int i=1; i<=n; i++){
        cout << a << " ";
        next = a+b;
        a = b;
        b = next;
    }
}