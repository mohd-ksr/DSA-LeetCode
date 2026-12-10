class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>mapp;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mapp[nums[i]] = i;
        }
        for(auto op:operations){
            int old = op[0];
            int neww = op[1];
            int ind = mapp[old];
            mapp.erase(old);
            mapp[neww] = ind;
        }
        for(auto [val, ind]:mapp){
            nums[ind] = val;
        }
        return nums;
    }
};