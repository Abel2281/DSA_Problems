class Solution {
  public:
    string equilibrium(vector<int> &arr) {
        // code here
        int n = arr.size();
        vector<int> prefix(n+1,0);
        
        for(int i=1; i<=n; i++){
            prefix[i] = prefix[i-1]+arr[i-1];
        }
        
        int sum = 0;
        for(int i=n-1; i>=0; i--){
            if(prefix[i]==sum){
                return "true";
            }
            else{
                sum+=arr[i];
            }
        }
        return "false";
    }
};

/*
To find prefix sum of an array:
1. Create a prefix sum array of size n+1 and initialize it with 0.
2. Traverse the original array and fill the prefix sum array such that prefix[i] = prefix[i-1] + arr[i-1].

To find if there exists an index where the sum of elements on the left is equal to the sum of elements on the right:
1. Initialize a variable sum to 0 to keep track of the sum of elements on the right.
2. Traverse the prefix sum array from the end to the beginning.
3. For each index i, check if prefix[i] (sum of elements on the left) is equal to sum (sum of elements on the right).
4. If they are equal, return "true".
5. If they are not equal, add the current element arr[i] to sum and continue to the next index.
6. If the loop completes without finding such an index, return "false".

*/