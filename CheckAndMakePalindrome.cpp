/*
The Problem Statement:
A satellite receives a string of characters.
Task 1: Verify if the received string is a perfect palindrome (reads the same forwards and backwards).
Task 2: Verify if the characters can be rearranged to form a palindrome.

Input:
A single string.
Output:
Two space-separated boolean results (True/False).

The Approach:

Task 1 (Is it currently a palindrome?): Use a Two-Pointer approach. One pointer starts at the beginning, one at the end. Move them toward the center, checking if the characters match.

Task 2 (Can it form a palindrome?): Use a Frequency Array. For a string to be rearrangable into a palindrome, every character must appear an even number of times, with the exception of at most one character (which sits perfectly in the middle).
*/

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;

    // --- Task 1: Check if it is currently a palindrome ---
    bool is_palindrome = true;
    int left = 0;
    int right = s.length() - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            is_palindrome = false;
            break;
        }
        left++;
        right--;
    }

    // --- Task 2: Check if it can be rearranged into a palindrome ---
    vector<int> freq(256, 0);
    for (int i = 0; i < s.length(); i++) {
        freq[s[i]]++;
    }
    
    int odd_counts = 0;
    for (int i = 0; i < 256; i++) {
        if (freq[i] % 2 != 0) {
            odd_counts++;
        }
    }
    
    // It can form a palindrome if there is at most 1 character with an odd frequency
    bool can_form_palindrome = (odd_counts <= 1);

    // Output formatting
    cout << "Is_Palindrome: " << (is_palindrome ? "True" : "False") << "\n";
    cout << "Can_Form_Palindrome: " << (can_form_palindrome ? "True" : "False") << "\n";

    return 0;
}