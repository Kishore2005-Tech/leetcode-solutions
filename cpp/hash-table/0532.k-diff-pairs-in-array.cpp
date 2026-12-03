class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        unordered_set<int> st;
        for(auto i : nums) mp[i]++;
        int ans = 0;
        for(auto [i,j] : mp){
            if(k == 0){
                if(j > 1) ans++;
            }else{
                if(mp.count(i+k)) ans++;
            }
        }
        return ans;
    }
};
