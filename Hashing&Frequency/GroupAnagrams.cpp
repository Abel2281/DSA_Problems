#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <string>

using namespace std;

vector<vector<string>> groupAnagrams(vector<string> str){
    unordered_map<string,vector<string>> mp;
    for(string &s: str){
        string key = s;
        sort(key.begin(), key.end());
        mp[key].push_back(s);
    }
    vector<vector<string>> result;
    for(auto it: mp){
        result.push_back(it.second);
    }
    return result;
}

int main(){
    // int n;
    // cin>>n;
    // cin.ignore();
    // vector<string> str(n);
    // for(int i=0; i<n; i++){
    //     cin>>str[i];
    // }

    string input;
    getline(cin, input);

    vector<string> str;
    string temp;

    for (char c : input) {
        if (isalpha(c)) {
            temp += c;
        } else {
            if (!temp.empty()) {
                str.push_back(temp);
                temp.clear();
            }
        }
    }
    if (!temp.empty()) str.push_back(temp);

    vector<vector<string>> result = groupAnagrams(str);
    for (auto& group : result) {
        cout << "[ ";
        for (auto& word : group) {
            cout << word << " ";
        }
        cout << "]";
    }
}