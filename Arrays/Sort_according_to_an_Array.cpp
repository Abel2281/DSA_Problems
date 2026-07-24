/*
Given two integer arrays a1[] and a2[]. Sort the first array a1[] such that all the relative positions of the elements in the first array are the same as the elements in the second array a2[].
Note: If elements are repeated in the second array, consider their first occurance only. Elements not in a2[] should appear in a1[] at the end in ascending order.

Examples :

Input: a1[] = [2, 1, 2, 3, 4], a2[] = [2, 1, 2]
Output: [2, 2, 1, 3, 4]
Explanation: Array elements of a1[] are sorted according to a2[]. So 2 comes first then 1 comes, now we append remaining elements of a1[] in sorted order.

Input: a1[] = [4, 1, 3, 3, 2], a2[] = [3, 1]
Output: [3, 3, 1, 2, 4]
Explanation: Elements 3 and 1 come first as per a2[]. Others (2, 4) are sorted and placed after.

Constraints:
1 ≤ arr1.size(), arr2.size() ≤ 106
1 ≤ arr1[i], arr2[i] ≤ 106
*/

class Solution {
  public:
    void relativeSort(vector<int>& a1, vector<int>& a2) {
        // code here
        unordered_map<int,int> mp;
        
        for(int num: a1){
            mp[num]++;
        }
        vector<int> res;
        for(int num: a2){
            if(mp.find(num) != mp.end()){
                while(mp[num]>0){
                    res.push_back(num);
                    mp[num]--;
                }
            }
        }
        vector<int> rem;
        for(auto it: mp){
            while(it.second>0){
                rem.push_back(it.first);
                it.second--;
            }
        }
        sort(rem.begin(),rem.end());
        res.insert(res.end(),rem.begin(),rem.end());
        a1=res;
    }
};
