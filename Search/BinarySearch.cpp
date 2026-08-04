/*

The Server Log Subsystem (Binary Search Mastery)
Scenario: Infosys handles millions of server logs. You are tasked with designing an API to query these logs efficiently.

Logs are numerically sorted, but a server crash rotated the log IDs. Find a specific target ID. (Search in Rotated Sorted Array)

Find the exact timestamp where the server hit maximum load. (Find Peak Element)

A specific warning code occurs multiple times. Find the start and end indices of this warning. (First and Last Occurrence)

A new log arrives. Find the index where it should be inserted to maintain order. (Search Insert Position)

Sample Inputs & Outputs:

Rotated Search: Input: [4,5,6,7,0,1,2], Target 0 → Output: 4

Peak Element: Input: [1,2,3,1] → Output: 2 (Index of 3)

First/Last: Input: [5,7,7,8,8,10], Target 8 → Output: [3, 4]

Approach & Logic:

Rotated: Check if left to mid is sorted. If it is, and the target lies in that range, search left. Else, search right.

First/Last: Run binary search twice. In the first run, if mid == target, record the index but do right = mid - 1 to find earlier occurrences. Do the opposite for the last occurrence.

*/

#include <iostream>
#include <vector>

using namespace std;

class Logsystem{

    // 1. Search in Rotated Sorted Array
    int searchRotated(vector<int> arr, int target){
        int left = 0, right = arr.size()-1;
        while(left<=right){
            int mid = left + (right - left)/2;
            if(target==arr[mid]) return mid;

            if(arr[left]<=arr[mid]){
                if(arr[left]<=target && target<arr[mid]) right=mid-1;
                else left=mid+1;
            }

            else{
                if(arr[mid]<target && target<=arr[right]) left=mid+1;
                else right=mid-1;
            }
        }
        return -1;
    }

    // 2. Find peak Element
    int peakElement(vector<int> nums){
        int left = 0, right = nums.size()-1;
        while(left<right){
            int mid = left + (right-left)/2;
            if(nums[mid]<nums[mid+1]) left=mid+1;
            else right=mid;
        }
        return left;
    }

    // 3. Search Insert Position
    int searchInsert(vector<int>& nums, int target) {
        int left = 0, right = nums.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return left; // 'left' naturally lands on the insertion point
    }
}
;