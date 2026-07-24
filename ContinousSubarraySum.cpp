/*
The Problem Statement:
A cloud server logs its continuous CPU payload minute by minute. 
An engineer wants to find a continuous block of minutes where the total payload perfectly matches a threshold $T$. 
Given an array of $N$ integers (payloads), output the starting and ending indices (0-based) of the first such continuous time block. 
Print -1 if none exists.

Input:
Line 1: Integers $N$ and $T$.
Line 2: $N$ space-separated integers.

Output:
Two space-separated integers (start index and end index).

The Approach:
We will use the Prefix Sum + Hash Map technique. As we walk through the array, we keep a running total (current_sum). 
If the difference between current_sum and the target $T$ has been seen before as a prefix sum, it means the elements between that previous point and our current point add up exactly to $T$.
(Note: If the problem explicitly states all numbers are positive, a Sliding Window approach also works, but the Prefix Sum map is safer because it correctly handles negative numbers and zeros).

Sliding WIndow Approach:
Imagine a flexible frame (a "window") that can stretch and shrink over the array.

We use two pointers: start and end, both starting at index 0.

We maintain a current_sum.

We move the end pointer to the right, adding elements to current_sum (stretching the window).

If current_sum exceeds the target, we are too heavy. We shrink the window from the left by subtracting the element at the start pointer and moving start to the right until the sum is no longer greater than the target.

If current_sum exactly equals the target, we have our answer.
*/

// Sliding Window

// #include <iostream>
// #include <vector>

// using namespace std;

// int main(){
//     int n,t;
//     cin>>n>>t;
//     vector<int> arr(n);
//     for(int i=0; i<n; i++){
//         cin>> arr[i];
//     }

//     int start=0, sum = 0;
//     for(int end=0; end<n; end++){
//         sum += arr[end];
//         while(sum>t && start<=end){
//             sum -= arr[start];
//             start++;
//         }
//         if(sum==t){
//             cout << start << " " << end << endl;
//             return 0;
//         }
//     }
//     cout << "-1\n";
//     return 0;
// }

// Using Prefix Sum and map

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    int n,target;
    cin>>n>>target;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>> arr[i];
    }
    int currSum = 0, start=0;
    unordered_map<int,int> mp;
    for(int i=0; i<n; i++){
        currSum += arr[i];
        if (currSum == target) {
            cout << 0 << " " << i << "\n";
            return 0;
        }
        if(mp.find(currSum-target)!=mp.end()){
            start = mp[currSum-target]+1;
            cout << start << " " << i << "\n";
            return 0;
        }
        if(mp.find(currSum)==mp.end()){
            mp[currSum] = i;
        }
    }
    cout << "-1\n";
    return 0;
}