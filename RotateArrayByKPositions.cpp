/*
The Problem Statement:A factory scheduling system manages an array of $N$ employee IDs. 
Every month, the schedule is rotated to the right by $K$ positions. 
Write a program to compute the new schedule.

Input:Line 1: Integers $N$ (number of employees) and $K$ (rotation count).
Line 2: $N$ space-separated integers (employee IDs).
Output:The rotated array.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    k = k%n;
    if(n>0){
        if(k>0){
            reverse(arr.begin(),arr.end());
            reverse(arr.begin(),arr.begin()+k);
            reverse(arr.begin()+k,arr.end());
        }
    }
    
    for(int i=0; i<n; i++){
        cout << arr[i] << ( i==n-1 ? "": " ");
    }
    cout<<"\n";
    return 0;
}