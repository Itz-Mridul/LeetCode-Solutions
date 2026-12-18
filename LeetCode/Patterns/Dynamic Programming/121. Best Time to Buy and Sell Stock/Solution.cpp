class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min= prices[0],profit=0,Max_profit = INT_MIN;

        for(int i=0 ; i< prices.size(); i++){
            if(prices[i]<min){
                min= prices[i];
            }
            profit = prices[i]- min;
            Max_profit = max(Max_profit,profit);
        }
        return Max_profit;
    }
};