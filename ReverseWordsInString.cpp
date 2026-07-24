/*
he Problem Statement:
A telecommunications system receives a corrupted text message where the words are in reverse order. 
Write a program to restore the original message by reversing the order of the words. 
(As a secondary task, be able to reverse the characters within each word while keeping the word order intact).

Input:
A single line of text containing words separated by spaces.
Output:
The string with words in reverse order.

The Approach:
Do not try to manually track spaces with two pointers unless forced to—it's prone to out-of-bounds errors. 
The cleanest, most production-ready C++ approach is to use std::stringstream.

Reverse Word Order ("World Hello"): Read words one by one from the stringstream into a vector, then print the vector backward.

Reverse Characters, Keep Order ("olleH dlroW"): Read words one by one, use std::reverse on each word, and print them in the normal forward order.
*/

#include <iostream>
#include <vector>
#include <sstream>

using namespace std;

int main(){
    string input;
    getline(cin, input);

    stringstream ss(input);
    string word;
    vector<string> words;

    while(ss >> word){
        words.push_back(word);
    }

    for(int i=words.size()-1; i>=0; i--){
        cout << words[i] << ( i==0 ? "\n": " ");
    }

    // Secondary Task: Reverse Characters in Each Word
    // for(int i=0; i<words.size(); i++){
    //     reverse(words[i].begin(), words[i].end());
    //     cout << words[i] << ( i==words.size()-1 ? "\n": " ");
    // }

    return 0;
}