/*
The Problem Statement:
A security module compares two alphanumeric keys. 
To pass the security check, the second key must contain the exact same characters as the first key, just in a different order. 
Write a program to check if two strings are anagrams of each other.

Input:
Two space-separated strings.

Output:
Print "True" if they are anagrams, otherwise "False".

The Approach:
The beginner approach is to sort both strings and compare them ($O(N \log N)$).
The optimal $O(N)$ approach is a Frequency Array. 
Since ASCII characters fit in a 256-element array, we can iterate through the first string and increment the count for each character. 
Then, we iterate through the second string and decrement the count. 
Finally, we check the array: if all values are 0, they are anagrams.
*/

#include <iostream>
#include <unordered_map>

using namespace std;

int main(){

    string s1, s2;
    cin >> s1 >> s2;

    if(s1.size() != s2.size()){
        cout << "False" << endl;
        return 0;
    }

    unordered_map<char,int> freq;
    for(auto c: s1){
        freq[c]++;
    }
    for(auto c: s2){
        freq[c]--;
    }
    for(auto p: freq){
        if(p.second != 0){
            cout << "False"<< endl;
            return 0;
        }
    }
    cout << "True" << endl;
    return 0;

}