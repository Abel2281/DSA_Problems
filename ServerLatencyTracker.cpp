/*
The Problem Statement: 
The Server Latency TrackerA network administrator is analyzing the response times of a server. 
They have a log of $N$ network requests. You are given two arrays: send_time and receive_time.
The administrator needs to find out which specific request had the worst (longest) latency.
Write a program that outputs the 1-based index (i.e., Request 1, Request 2, etc.) of the network request that took the longest to complete. 
If there is a tie for the longest latency, output the one that occurred first in the log.

Input:
Line 1: An integer $N$ (number of requests).
Line 2: $N$ integers representing send_time.
Line 3: $N$ integers representing receive_time.
Output:
A single integer representing the 1-based index of the slowest request.
Example Input:
5
10 15 20 25 30
12 25 21 28 36
Example Output:
2 (Because Request 2 took 10ms, which is the longest. 
Note: Output is 2, not index 1, because we want the 1-based index).
*/

#include <iostream>
#include <vector>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int> send_time(n), receive_time(n);
    for(int i=0; i<n; i++){
        cin>>send_time[i];
    }
    for(int i=0; i<n; i++){
        cin>>receive_time[i];
    }
    int max_delay = 0, index = 0;

    for(int i=0; i<n; i++){
        int delay = receive_time[i] - send_time[i];
        if(delay > max_delay){
            max_delay = delay;
            index = i+1;
        }
    }
}