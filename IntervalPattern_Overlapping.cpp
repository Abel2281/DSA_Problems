/*
Whenever a problem gives you a Start Time and an End Time for multiple events, you are dealing with an Interval Problem.

The Core Concept: 
The Event Sorting Trick
If a problem asks you to find the "maximum overlap" (e.g., maximum trucks parked at once, maximum overlapping meetings, minimum number of platforms needed at a train station), 
you do not need complex nested loops.

You just need to split the times into two separate lists: Arrivals and Departures. 
Sort them both independently, and then use two pointers to step through time.

Look for these exact scenarios on the TCS NQT:

"Find the minimum number of platforms needed at a railway station so no trains collide."

"Find the maximum number of overlapping meetings in a corporate calendar."

"What is the maximum number of customers inside a cafe at the same time?"

"Find the maximum number of concurrent active connections to a server."
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> arrival(n), departure(n);
    for(int i=0; i<n; i++){
        cin>>arrival[i];
    }
    for(int i=0; i<n; i++){
        cin>>departure[i];
    }

    int max_overlap = 0, current_overlap = 0;
    int i=0, j=0;

    sort(arrival.begin(), arrival.end());
    sort(departure.begin(), departure.end());

    while(i<n && j<n){
        if(arrival[i]<=departure[i]){
            current_overlap++;
            max_overlap = max(max_overlap, current_overlap);
            i++;
        } else {
            current_overlap--;
            j++;
        }
    }
    cout << max_overlap << endl;
    return 0
}