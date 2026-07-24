/*
The Problem Statement:
An e-commerce warehouse system logs a sequence of $N$ item IDs. 
A log entry of 0 indicates an empty bin. 
To optimize the picking robots' path, rearrange the array to push all 0s to the end of the sequence without changing the relative order of the valid item IDs.
Input:
Line 1: Integer $N$.
Line 2: $N$ space-separated integers.
Output: The modified array with zeros at the end.
*/

#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    cin>> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int pos = 0;
    for(int i=0; i<n; i++){
        if(arr[i] != 0){
            int temp = arr[pos];
            arr[pos] = arr[i];
            arr[i] =  arr[pos];

            pos++;
        }
    }
    for(int i=0; i<n; i++){
        cout << arr[i] << (i == n-1 ? "" : " ");
    }
    cout << "\n";

    return 0;

}