class Solution {
public:
    unordered_map<int, string> umap;
    string encode(vector<string>& strs) {
        string s = "";
        for(int i=0; i<strs.size(); i++){
            umap[i] = strs[i];
        }
        for(int i=0; i<umap.size(); i++){
            s += umap[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int pos = 0;
        for(int i=0; i<umap.size(); i++){
            string str = s.substr(pos, umap[i].size());
            res.push_back(str);
            pos += umap[i].size();
        }

        return res;
    }
};
