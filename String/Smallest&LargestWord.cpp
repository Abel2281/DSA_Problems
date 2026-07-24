/*
A string s containing both uppercase and lowercase characters, where words are separated by spaces. Find the word with minimum length and maximum length.If there are multiple words with the same minimum length, select the first occurring word, and in case of same maximum length, select the last occurring such word.

Examples:

Input : s = "Hi from Gfg"
Output : [Hi, from]
Input : s = "water WATER evEry WHere BUT nor a Drop to Drink"
Output : [a, Drink]

Constraints:
1 <= s.size() <= 105
*/

class Solution {
  public:
    vector<string> smallerAndLarge(string &s) {
        // code here
        int i=0, n=s.size();
        string small="";
        string large="";
        int smallSize = 1e4;
        int largeSize = 0;
        while(i<n){
            string temp = "";
            while( i<n && s[i]==' '){
                i++;
            }
            while( i<n && s[i]!=' '){
                temp+=s[i];
                i++;
            }
            if(temp.size()>0){
                if(temp.size()<smallSize){
                    small = temp;
                    smallSize = temp.size();
                }
                if(temp.size()>=largeSize){
                    large = temp;
                    largeSize = temp.size();
                }
            }
        }
        return {small,large};
    }
};
