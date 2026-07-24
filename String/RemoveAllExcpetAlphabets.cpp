/*
Given a string s, remove all characters except lowercase and uppercase alphabets (a-z and A-Z) and return the resulting string.

If no alphabetic characters remain after removal, return an empty string.

Examples:

Input: s = "$Gee*k;s..fo, r'Ge^eks?"
Output: "GeeksforGeeks"
Explanation: All characters other than alphabets are removed from the string "$Gee*k;s..fo, r'Ge^eks?", resulting in "GeeksforGeeks". 
Input:  s = "{{{}}> *& ^%*)"
Output: ""
Explanation: The string "{{{}}> *& ^%*)" does not contain any alphabetic characters, so after removing all non-alphabet characters, the resulting string is empty.
*/

class Solution {
  public:
    string removeChars(string &s) {
        // code here
        string res="";
        
        for(auto ch: s){
            if((ch>='a' && ch<='z')||(ch>='A' && ch<='Z')){
                res+=ch;
            }
        }
        if(res.size()==0)
            return "";
            
        return res;
    }
};