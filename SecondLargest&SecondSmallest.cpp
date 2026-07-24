/*
The Problem Statement:
A retail manager is analyzing the daily sales units of $N$ different products. 
To optimize inventory, they need to identify the product with the second-highest sales volume to apply a promotional discount, and the product with the second-lowest sales volume to consider dropping it. 
Write a program to output the second smallest and second largest distinct sales figures. 
If they don't exist, print -1.

Input:
Line 1: An integer $N$ (number of products).
Line 2: $N$ space-separated integers representing sales units.
Output: Two space-separated integers: the second smallest and second largest.
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main(){
    int n;
    if(!(cin>>n) || n<=0){
        cout << "-1 -1" << endl;
        return 0;
    }

    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int smallest = INT_MAX, secondSmallest = INT_MAX;
    int largest = INT_MIN, secondLargest = INT_MIN;
    for(int i=0; i<n; i++){
        int current = arr[i];
        if(current < smallest){
            secondSmallest = smallest;
            smallest = current;
        }else if(current < secondSmallest && current != smallest){
            secondSmallest = current;
        }

        if(current > largest){
            secondLargest = largest;
            largest = current;
        }else if(current > secondLargest && current != largest ){
            secondLargest = current;
        }
    }
    if(secondSmallest == INT_MAX) secondSmallest = -1;
    if(secondLargest == INT_MIN) secondLargest = -1;
    cout << secondSmallest << " " << secondLargest << endl;

}