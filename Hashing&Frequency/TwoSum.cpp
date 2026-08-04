#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

vector<int> twoSum(vector<int> nums, int target){
    unordered_map<int,int> index;
    for(int i=0; i<nums.size(); i++){
        int compliment = target-nums[i];
        if(index.find(compliment) != index.end()){
            return {index[compliment],i};
        }else{
            index[nums[i]] = i;
        }
    }
    return {};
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

    int target;
    cin >> target;

    vector<int> result = twoSum(nums, target);

    cout << result[0] << " " << result[1];
}