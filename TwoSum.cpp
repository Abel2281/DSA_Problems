/*
The Problem Statement:
A procurement manager has a strict daily budget of $T$ dollars. 
They are given a list of $N$ component prices. 
They need to purchase exactly two components whose combined price equals $T$. 
Write a program to find the indices (0-based) of the two components. 
If no such pair exists, print -1.

Input:
Line 1: Integers $N$ (number of items) and $T$ (target budget).
Line 2: $N$ space-separated integers representing component prices.
Output:Two space-separated integers representing the indices, or -1 if no pair exists.
*/

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> prices(n);
    for(int i=0; i<n; i++){
        cin>>prices[i];
    }
    unordered_map<int,int> seen_pair;
    bool found = false;
    for(int i=0; i<n; i++){
        int compliment = k - prices[i];

        if(seen_pair.find(compliment) != seen_pair.end()){
            cout << seen_pair[compliment] << " " << i << endl;
            found = true;
            return 0;
        }

        seen_pair[prices[i]]=i;
    }
    if(!found){
        cout << "-1\n" ;
    }
    return 0;
    
}