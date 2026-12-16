class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ranges;
        int start=0;
        int prev = nums[0];
        int end=1;
        int maxi = 0;
        while(end<n){
            if(prev > nums[end]){
                ranges.push_back({start, end-1});
                maxi = max(maxi, end-start);
                start = end;
            }
            prev = nums[end];
            end++;
        }
        ranges.push_back({start, end-1});
        maxi = max(maxi, end-start);
        int sz = ranges.size();
        for(int i=1; i<sz; i++){
            int l1 = ranges[i-1][0];
            int r1 = ranges[i-1][1];
            int len1 = r1-l1+1;

            int l2 = ranges[i][0];
            int r2 = ranges[i][1];
            int len2 = r2-l2+1;
            if(len1==1 || len2==1){
                maxi = max(maxi, max(len1, len2)+1);
            }
            else{
                int leftLast = nums[r1];
                int leftSecondLast = nums[r1-1];
                int rightFirst = nums[l2];
                int rightSecond = nums[l2+1];
                if(leftLast<=rightSecond || leftSecondLast<=rightFirst){
                    maxi = max(maxi, len1+len2);
                }
                else{
                    maxi = max(maxi, max(len1, len2)+1);
                }
            }
        }
        return maxi; 
    }
};