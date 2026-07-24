/*
The Problem Statement:
A network receiver logs an incoming stream of packets as a single string. Find the length of the longest continuous substring where no packet type (character) repeats.

Input:
A single string.
Output:
An integer representing the length of the longest substring with all unique characters.

The Approach:
This uses the Sliding Window technique combined with a Hash Map (or a 256-element array for ASCII).
We use a start pointer and an end pointer. As the end pointer moves right, we check if we have seen the current character before. 
If we have—and if its last seen position is inside our current window—we instantly jump the start pointer to the position right after the last occurrence of that character. 
We track the maximum window size at each step.
*/

#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    string input;
    cin>>input;

    unordered_map<char,int> ind;

    int start=0, n=input.size(), dist = 0, maxDist=1;
    for(int end=0; end<n; end++){
        if(ind.find(input[end]) != ind.end()){
            dist = end-start;
            maxDist = max(maxDist,dist);
            start = end+1;
        }else if(ind.find(input[end]) == ind.end()){
            ind[input[end]] = end;
        }
    }
}