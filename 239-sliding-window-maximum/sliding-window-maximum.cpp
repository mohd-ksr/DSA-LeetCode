class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int>ms;
        vector<int>ans;
        for(int i=0; i<nums.size(); i++){
            ms.insert(nums[i]);
            if(ms.size()==k){
                int maxi = *ms.rbegin();
                ans.push_back(maxi);
                int valToRemove = nums[i+1-k];
                ms.erase(ms.find(valToRemove));
            }
        }
        return ans;
    }
};