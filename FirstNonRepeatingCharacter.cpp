/*
The Problem Statement:
A network traffic analyzer is inspecting a continuous string of alphabetic characters representing data packets. Identify and print the first packet type (character) that appears exactly once in the string. If all characters repeat, print -1.

Input:
A single string.
Output:
The first non-repeating character, or -1.

The Approach:
This requires two passes.

Pass 1: Walk through the string and count the frequency of each character using an array (just like the anagram problem) or an unordered_map.

Pass 2: Walk through the string again from left to right. Check the frequency of each character. The very first one that has a frequency of 1 is our answer
*/

#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    
    string s;
    cin >> s;

    unordered_map<char,int> freq;
    for(auto c: s){
        freq[c]++;
    }
    for(auto c: s){
        if(freq[c]==1){
            cout << c << endl;
            return 0;
        }
    }
    cout << "-1" << endl;
    return 0;
}