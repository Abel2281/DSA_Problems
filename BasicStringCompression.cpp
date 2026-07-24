/*
The Problem Statement:
An algorithm compresses a string by replacing consecutive repeating characters with the character followed by the number of times it repeats (e.g., "aaabbc" becomes "a3b2c1"). 
Write a program to generate this compressed string.

Input:
A single string.
Output:
The compressed string.

The Approach:
This is a standard single-pass string building problem. 
We iterate through the string, keeping a count initialized to 1. 
We use an inner while loop to check if the next character is the same as the current one. 
If it is, we increment the count and skip forward. 
Once the streak breaks, we append the character and its count to our result string, and reset for the next character.
*/

#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main(){
    string input;
    cin>>input;

    string result = "";

    for(int i=0; i<input.size(); i++){
        int count = 1;
        while(i<input.size()-1 && input[i]==input[i+1]){
            count++;
            i++;
        }
        result += input[i];
        result += to_string(count);
    }


}

