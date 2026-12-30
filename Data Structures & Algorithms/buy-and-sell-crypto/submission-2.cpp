class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=INT_MAX;
        int profit=0;
        for(int i=0;i<n;i++)
        {
            mini=min(mini,prices[i]);
            int diff=prices[i]-mini;
            profit=max(profit,diff);
        }
        return profit;
        
    }
};
