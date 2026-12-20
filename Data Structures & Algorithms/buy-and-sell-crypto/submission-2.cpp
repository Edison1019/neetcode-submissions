class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int res = 0;
        for(int r = l; r < prices.size(); r++){
            if(prices[r] < prices[l]){
                l = r;
            }
            res = max(prices[r] - prices[l], res);
        }

        return res;
    }
};
