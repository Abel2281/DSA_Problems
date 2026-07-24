/*
Given a string s. Your task is to remove the vowels from the string.

Examples:

Input: s = "welcome to geeksforgeeks"
Output: "wlcm t gksfrgks"
Explanation: Vowels were ignored only consonents were returned in the same order.
Input: s = "what is your name ?"
Output: wht s yr nm ?
*/

class Solution {
  public:
    string removeVowels(string& s) {
        // code here
        string snew="";
        for(int i=0; i<s.size(); i++){
            char ch = s[i];
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                continue;
            snew+=ch;
        }
        return snew;
        
    }
};