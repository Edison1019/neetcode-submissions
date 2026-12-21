class Solution {
public:
    int binary_search(int l, int r, vector<int>& piles, int h){
        long long time = 0;
        int m = l + (r - l)/2;
        for(int pile : piles){
            time += (pile + m - 1) / m;
        }
        if(l == r){
            return l;
        }
        if(time > h){
            return binary_search(m + 1, r, piles, h);
        }
        else{
            return binary_search(l, m, piles, h);
        }

    }
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        return binary_search(1, piles[piles.size() - 1], piles, h);
    }
};
