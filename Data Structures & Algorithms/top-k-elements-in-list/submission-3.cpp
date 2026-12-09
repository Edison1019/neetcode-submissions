class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pq;   
        unordered_map<int, int> umap;
        vector<int> res;
        for(int num : nums){
            umap[num]++;
        }
        for(auto& p : umap){
            pq.push({p.second, p.first});
        }
        while(k > 0 && !pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }

        return res;
    }
};
