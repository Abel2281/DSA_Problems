/*
The Problem Statement:A legacy mainframe system only accepts data encoded in Base-17. In Base-17, the values 0-9 are represented by digits '0'-'9', and values 10-16 are represented by letters 'A'-'G'. Write a program that takes a standard Decimal (Base-10) integer and outputs its Base-17 equivalent string.Input:A single integer $N$.Output:A single string representing the Base-17 value.Example Input: 255Example Output: F0 (Because $255 = 15 \times 17^1 + 0 \times 17^0$, and 15 is 'F').
*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    long long n;
    cin >> n;

    if(n == 0){
        cout << "0\n";
        return 0;
    }
    string result = "";
    while(n>0){
        int rem = n%17;
        if(rem<10){
            result += to_string(rem);
        }else{
            result += (char)('A' + (rem - 10));
        }
        n = n/17;
    }
    reverse(result.begin(), result.end());
    cout << result << "\n";
}