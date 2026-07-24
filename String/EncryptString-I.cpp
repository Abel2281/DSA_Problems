/*
Bingu was testing all the strings he had at his place and found that most of them were prone to a vicious attack by Banju, his arch-enemy. Bingu decided to encrypt all the strings he had, by the following method. Every substring of identical letters is replaced by a single instance of that letter followed by the number of occurrences of that letter. Then, the string thus obtained is further encrypted by reversing it.

Example 1:

Input:
s = "aabc"
Output: 1c1b2a
Explanation: aabc
Step1: a2b1c1
Step2: 1c1b2a
Example 2:

Input:
s = "aaaaa"
Output: 5a
Explanation: aaaaa
Step 1: a5
Step 2: 5a
*/



class Solution {
  public:
    string encryptString(string s) {
        // code here
        int n=s.size(),i=0;
        string res="";
        
        while(i<n){
            char ch = s[i];
            int count = 0;
            
            while(i<n && s[i]==ch){
                count ++;
                i++;
            }
            res+=ch;
            res+=to_string(count);
        }
        reverse(res.begin(),res.end());
      
        return res;
    }
};