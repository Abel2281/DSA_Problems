/*
The Problem Statement:
A financial analyst is reviewing a stock's daily price changes (which can be positive for gains or negative for losses) over $N$ days.
Write a program to find the contiguous sequence of days that produces the maximum total net gain, and print that maximum gain.

Input:
Line 1: Integer $N$.
Line 2: $N$ space-separated integers representing daily gains/losses.

Output: A single integer representing the maximum subarray sum.

The Approach:
This is the textbook use case for Kadane's Algorithm.
We maintain two variables: current_sum (running total) and max_sum (the highest sum seen so far). 
We iterate through the array, adding the current day's value to current_sum.
Here is the magic rule: If current_sum ever drops below the current element itself, we throw away the history and start a new current_sum from the current element. 
We constantly update max_sum whenever current_sum beats it.
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

int main(){

    int n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int currSum=arr[0], maxSum = arr[0];

    for(int i=0; i<n; i++){
        currSum += arr[i];

        currSum = max(currSum, arr[i]);

        maxSum = max(maxSum, currSum);
    }
    retur
}