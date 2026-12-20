class Solution {
public:
    bool binary_serach(int l, int r, vector<int>& v, int target){
        if(l > r){
            return false;
        }
        int m = (l + r) / 2;
        if(target > v[m]){
            return binary_serach(m + 1, r, v, target);
        }
        else if(target < v[m]){
            return binary_serach(l, m - 1, v, target);
        }
        else{
            return true;
        }
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> v;
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[0].size(); j++){
                v.push_back(matrix[i][j]);
            }
        }
        return binary_serach(0, v.size() - 1, v, target);
    }
};
