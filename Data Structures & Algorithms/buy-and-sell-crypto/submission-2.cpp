class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit_max=0;
        int j=1,i=0;
        while(j<prices.size())  {
            if(prices[i]>prices[j]) 
                i=j;
            profit_max=max(profit_max,prices[j]-prices[i]);
            j++;
        }
        return profit_max;
    }
};

// BRUTE FORCE:
// - Try every buy day i and every selling day j (j > i).
// - Update maximum profit = prices[j] - prices[i].
// - TC: O(N^2) - Two nested loops.
// - SC: O(1) - No extra space.

// BETTER:
// - No distinct better approach; optimize by tracking the minimum buying price.

// OPTIMAL:
// - Maintain the minimum price seen so far and calculate profit at each day.
// - Update maximum profit and minimum buying price while traversing.
// - TC: O(N) - Single traversal.
// - SC: O(1) - Constant extra space.