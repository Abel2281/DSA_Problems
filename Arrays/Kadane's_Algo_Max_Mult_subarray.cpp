/*
Given an array arr[] that contains positive and negative integers (may contain 0 as well). Find the maximum product that we can get in a subarray of arr[].

Note: It is guaranteed that the answer fits in a 32-bit integer.

Examples

Input: arr[] = [-2, 6, -3, -10, 0, 2]
Output: 180
Explanation: The subarray with maximum product is [6, -3, -10] with product = 6 * (-3) * (-10) = 180.
Input: arr[] = [-1, -3, -10, 0, 6]
Output: 30
Explanation: The subarray with maximum product is [-3, -10] with product = (-3) * (-10) = 30.
Input: arr[] = [2, 3, 4] 
Output: 24 
Explanation: For an array with all positive elements, the result is product of all elements. 

Constraints:

1 ≤ arr.size() ≤ 106
-100 ≤ arr[i] ≤ 100
*/

class Solution {
  public:
    int maxProduct(vector<int> &arr) {
        // code here
        int maxPdt=arr[0], minPdt=arr[0], res=arr[0];
        for(int i=1; i<arr.size(); i++){
            if(arr[i]<0){
                swap(maxPdt,minPdt);
            }
            maxPdt = max(maxPdt*arr[i],arr[i]);
            minPdt = min(minPdt*arr[i],arr[i]);
            res = max(res,maxPdt);
        }
        return res;
    }
};