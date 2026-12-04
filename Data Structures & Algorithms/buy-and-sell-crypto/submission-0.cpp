class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=INT_MAX;
        int sell=INT_MIN;
        for(int i=0;i<prices.size();i++)
        {
            buy=min(prices[i],buy);
            sell=max(prices[i]-buy,sell);
        }
        return sell;
    }
};
