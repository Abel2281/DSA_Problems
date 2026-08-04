#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <string>

using namespace std;

vector<int> topKElements(vector<int> nums, int k){
    unordered_map<int,int> mp;
    for(int i: nums){
        mp[i]++;
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> que;
    for(auto it: mp){
        que.push({it.second,it.first});
        if(que.size()>k){
            que.pop();
        }
    }
    vector<int> result;
        while (!que.empty()) {
            result.push_back(que.top().second);
            que.pop();
        }
    return result;

}

int main() {
    string line;
    getline(cin, line);

    vector<int> nums;
    int num = 0;
    bool inNum = false;

    for (char c : line) {
        if (isdigit(c)) {
            num = num * 10 + (c - '0');
            inNum = true;
        } else {
            if (inNum) {
                nums.push_back(num);
                num = 0;
                inNum = false;
            }
        }
    }

    int k;
    cin >> k;

    vector<int> result = topKElements(nums, k);

    for (int x : result) cout << x << " ";
}