class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int mincost = prices[0];
        for(int i = 0; i<n; i++){
            if(prices[i]<mincost){
            mincost=prices[i];
            }
            else{
                profit = max(profit, prices[i]-mincost);
            }
        }

     return profit;
    }
};