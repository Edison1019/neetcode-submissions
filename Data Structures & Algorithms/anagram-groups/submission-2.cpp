class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> umap;
        vector<vector<string>> res;

        for(string str : strs){
            string s = str;
            sort(s.begin(), s.end());
            umap[s].push_back(str);
        }

        for(auto& p : umap){
            res.push_back(p.second);
        }

        return res;
    }
};
