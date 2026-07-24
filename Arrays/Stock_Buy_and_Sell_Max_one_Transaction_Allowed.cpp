class Solution {
  public:
    int maxProfit(vector<int> &prices) {
        // code here
        int n = prices.size(), ans=0, minelement, profit;
        minelement = prices[0];
        for(int i=0; i<n; i++){
            minelement = min(minelement,prices[i]);
            profit = prices[i] - minelement;
            ans = max(ans, profit);
        }
        return ans;
    }
};

/*
In the "Max one transaction allowed" problem, the goal is to maximize the profit by performing at most one transaction that is, one buy and one sell. To solve this, follow these steps:

Identify the Lowest Buy Price: Traverse the list of prices and identify the minimum price up to the current index. This will be the best price to buy the stock.
Calculate the Profit: At each price point, calculate the profit by subtracting the lowest buy price from the current price (i.e., profit = prices[i] - min_price).
Track Maximum Profit: Keep track of the highest profit encountered during the traversal.
*/