class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> umap;
        for(int num : nums){
            umap[num]++;
        }
        vector<pair<int, int>> v;
        for(auto& p : umap){
            v.push_back({p.second, p.first});
        }
        sort(v.rbegin(), v.rend());
        vector<int> res;
        int i = 0;
        while(k > 0){
            res.push_back(v[i].second);
            i++;
            k--;
        }

        return res;
    }
};
