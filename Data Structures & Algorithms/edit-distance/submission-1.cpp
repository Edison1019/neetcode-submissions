class Solution {
public:
    map<pair<int, int>, int> memo;
    int minDistance(string word1, string word2) {
        return dfs(0, 0, word1, word2);
    }
    int dfs(int i, int j, string& w1, string& w2){
        if(memo.count({i, j})){
            return memo[{i, j}];
        }
        if(i >= w1.size()){
            return w2.size() - j;
        }
        if(j >= w2.size()){
            return w1.size() - i;
        }
        if(w1[i] == w2[j]){
            return dfs(i + 1, j + 1, w1, w2);
        }
        int res = min(dfs(i, j + 1, w1, w2), dfs(i + 1, j, w1, w2));
        res = min(res, dfs(i + 1, j + 1, w1, w2));

        memo[{i, j}] = res + 1;

        return memo[{i, j}];
    }
};
