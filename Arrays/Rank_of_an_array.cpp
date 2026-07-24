/*
Given an array arr[] of n integers, convert it into its reduced form. In the reduced form, each element is replaced by its rank. The smallest should be replaced with 0, the second smallest with 1, and the largest is replaced with n - 1.

The relative positions of the elements in the array must remain unchanged.
For repeating elements, the element appearing earlier in the original array must be of smaller rank than the one appearing later.
You need to modify the array in-place and do not return anything.
Examples:

Input: arr[] = [10, 40, 20]
Output: [0, 2, 1]
Explanation: The elements in sorted order are 10, 20, 40 and assigned ranks 0, 1, and 2 respectively.
Input: arr[] = [0, 2, 1]
Output: [0, 2, 1]
Explanation: The array is already in reduced form..
*/

class Solution {
  public:
    void replaceWithRank(vector<int>& arr) {
        // code here
        vector<int> temp = arr;
        map<int,queue<int>> mp;
        sort(temp.begin(),temp.end());
        
        for(int i=0; i<temp.size(); i++){
            mp[temp[i]].push(i);
        }
        for(int i=0; i<arr.size(); i++){
            auto &q = mp[arr[i]];   
            arr[i] = q.front();
            q.pop();
        }
    }
};