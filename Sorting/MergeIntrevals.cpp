#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> mergeIntrevals(vector<vector<int>> &intrevals){

    sort(intrevals.begin(), intrevals.end());
    vector<vector<int>> merged;

    merged.push_back(intrevals[0]);

    for(int i=1; i<intrevals.size(); i++){
        if(merged.back()[1] > intrevals[i][0]){
            merged.back()[1] = max(merged.back()[1], intrevals[i][1]);
        }else{
            merged.push_back(intrevals[i]);
        }
    }

    return merged;
}

int main(){
    int n;
    cin>>n;

    vector<vector<int>> intrevals(n, vector<int>(2));
    for(int i=0; i<n; i++){
        cin>>intrevals[i][0]>>intrevals[i][1];
    }

    vector<vector<int>> merged = mergeIntrevals(intrevals);

    for

    return 0;
}