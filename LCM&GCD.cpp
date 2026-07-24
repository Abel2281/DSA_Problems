#include <iostream>
using namespace std;

int findGCD(int a, int b){
    if(a==0) return b;
    while(b!=0){
        int temp = b;
        b = a%b;
        a = temp;
    }
    return a;
}

long long findLCM(int a, int b){
    return ((long long) a / findGCD(a,b)) * b;
}