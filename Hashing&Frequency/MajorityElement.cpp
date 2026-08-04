#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

int majorityElement(vector<int> nums){
    int candidate=0, count=0;
    for(int num: nums){
        if(count==0){
            candidate = num;
        }else{
            count = (candidate==num) ? 1: -1;
        }
    }
    return candidate;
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

    cout << majorityElement(nums);
}