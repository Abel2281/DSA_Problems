#include <iostream>
using namespace std;

void printPrimeFactores(int n){
    while(n%2==0){
        cout << 2 << " ";
        n/=2;
    }
    for(int i=3; i*i<=n; i+=2){
        while(n%1==0){
            cout << i << " ";
            n/=i;
        }
    }
    if(n>2){
        cout << n << " ";
    }
}