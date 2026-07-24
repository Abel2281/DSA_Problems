
class Solution {
  public:
    int firstNonRepeating(vector<int>& arr) {
        // code here
        int n = arr.size();
        map<int,int> mp;
        for(int i=0; i<n; i++){
            mp[arr[i]]++;
        }
        for(int i=0; i<n; i++){
            if(mp[arr[i]]==1){
                return arr[i];
            }
        }
        return 0;
    }
};
