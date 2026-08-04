/*
Scenario:
A city planning committee is evaluating a cross-section of a valley to build a new water reservoir. You are given an array where each element represents the height of a terrain wall at that coordinate. The reservoir will be formed between two of these walls. Find two walls that can hold the maximum volume of water between them. Output the maximum volume (area).

Approach:
Use a Two-Pointer approach, starting from the outermost walls.

Place left at the start of the array and right at the end.

The area is limited by the shorter wall: Area = min(height[left], height[right]) * (right - left).

To maximize area, we should only move the pointer that points to the shorter wall inward, hoping to find a taller wall to compensate for the lost width.
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>
#include <string>

using namespace std;

vector<int> parseArray(string line){
    vector<int> res;
    for(char &c : line){
        if(c==',' || c=='[' || c==']'){
            c = ' ';
        }
    }
    stringstream ss(line);
    int num;
    while(ss >> num){
        res.push_back(num);
    }
    return res;
}

int maxWaterVolume(const vector<int>& heights) {
    int left = 0;
    int right = heights.size() - 1;
    int maxVolume = 0;

    while (left < right) {
        int currentVolume = min(heights[left], heights[right]) * (right - left);
        maxVolume = max(maxVolume, currentVolume);

        if (heights[left] < heights[right]) {
            left++;
        } else {
            right--;
        }
    }

    return maxVolume;
}

int main(){
    string input;
    getline(cin, input);
    vector<int> heights = parseArray(input);

    cout << maxWaterVolume(height) << endl;
    return 0;
}


