class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=INT_MAX;
        int profit=0;
        for(int i=0;i<n;i++)
        {  int profits=0;
            mini=min(mini,prices[i]);
            profits=prices[i]-mini;
            profit=max(profits,profit);
        }
        return profit;

        
    }
};
