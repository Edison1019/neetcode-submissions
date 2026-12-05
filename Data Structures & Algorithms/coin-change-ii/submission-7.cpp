class Solution {
public:
    map<pair<int, int>, int> memo;
    int change(int amount, vector<int>& coins) {
        int res = 0;
        if(amount == 0){
            return 1;
        }
        for(int i=0; i<coins.size(); i++){
            res += dfs(amount - coins[i], i, coins);
        }
        
        return res;
    }
    int dfs(int remain, int idx, vector<int>& coins){
        if(memo.count({remain, idx})){
            return memo[{remain, idx}];
        }
        int way = 0;
        if(remain < 0){
            return 0;
        }
        if(remain == 0){
            return 1;
        }
        for(int i=idx; i<coins.size(); i++){
            way += dfs(remain - coins[i], i, coins);
        }
        memo[{remain, idx}] = way;
        return way;
    }
};
