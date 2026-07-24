/*
Given two non-empty strings s1 and s2, consisting only of lowercase English letters, determine whether they are anagrams of each other or not.
Two strings are considered anagrams if they contain the same characters with exactly the same frequencies, regardless of their order.

Examples:

Input: s1 = "geeks" s2 = "kseeg"
Output: true 
Explanation: Both the string have same characters with same frequency. So, they are anagrams.
Input: s1 = "allergy", s2 = "allergyy" 
Output: false 
Explanation: Although the characters are mostly the same, s2 contains an extra 'y' character. Since the frequency of characters differs, the strings are not anagrams. 
Input: s1 = "listen", s2 = "lists" 
Output: false 
Explanation: The characters in the two strings are not the same — some are missing or extra. So, they are not anagrams.

*/

class Solution {
  public:
    bool areAnagrams(string& s1, string& s2) {
        // code here
        map<char,int> mp;
        
        for(auto ch: s1){
            mp[ch]++;
        }
        for(auto ch: s2){
            mp[ch]--;
            if(mp[ch]<0){
                return false;
            }
        }
        for(auto ch: mp){
            if(ch.second>0){
                return false;
            }
        }
        return true;
    }
};