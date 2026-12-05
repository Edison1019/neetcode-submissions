class Solution {
public:
    map<pair<int, bool>, int> memo;
    int maxProfit(vector<int>& prices) {
        if(prices.size() == 1) return 0;

        return dfs(0, false, prices);
    }
    int dfs(int i, bool hold, vector<int>& prices){
        if(i >= prices.size()){
            return 0;
        }
        if(memo.count({i, hold})){
            return memo[{i, hold}];
        }
        // int cooldown = dfs(i + 1, hold, prices);
        if(hold){
            // int sell = prices[i] + dfs(i + 2, false, prices);
            memo[{i, hold}] = max(prices[i] + dfs(i + 2, false, prices), dfs(i +   1, true, prices));
        }
        else{
            // int buy = dfs(i + 1, true, prices) - prices[i];
            memo[{i, hold}] = max(dfs(i + 1, true, prices) - prices[i], dfs(i + 1, false, prices));
        }

        return memo[{i, hold}];
    }
};
