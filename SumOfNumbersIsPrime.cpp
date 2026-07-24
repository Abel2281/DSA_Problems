/*
The Problem Statement:A cryptographic system generates a security key based on a user's ID. 
The security key is calculated as the sum of all the digits in the user's ID that are Prime Numbers.
Write a program to calculate the security key.
Note: 0 and 1 are not prime numbers. 2, 3, 5, and 7 are the only single-digit primes.

Input:A single integer $N$ representing the user ID.
Output:A single integer representing the sum of the prime digits.Example 

Input: 83514Example 
Output: 8 (Because 3 and 5 are the only prime digits, and $3 + 5 = 8$).
*/
#include <iostream>

using namespace std;
 
bool isPrime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2; i*i<=n; i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cin>>n;

    int sum=0;
    while(n>0){
        int digit = n%10;
        if(isPrime(digit)){
            sum+=digit;
        }
        n/=10;
    }
    cout << sum << endl;
}