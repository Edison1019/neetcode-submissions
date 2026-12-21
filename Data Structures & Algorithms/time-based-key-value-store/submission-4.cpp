class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> umap;
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        umap[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        return binary_search(0, umap[key].size() - 1, umap[key], timestamp, "");
    }

    string binary_search(int l, int r, vector<pair<int, string>>& values, 
                         int timestamp, string res)
    {
        if(l > r){
            return res;
        }
        int m = l + (r - l)/2;
        if(values[m].first > timestamp){
            return binary_search(l, m - 1, values, timestamp, res);
        }
        else if(values[m].first < timestamp){
            res = values[m].second;
            return binary_search(m + 1, r, values, timestamp, res);
        }
        else{
            return values[m].second;
        }
    }
};
