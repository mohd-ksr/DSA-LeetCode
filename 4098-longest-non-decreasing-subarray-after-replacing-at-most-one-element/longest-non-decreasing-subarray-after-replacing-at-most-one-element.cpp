class Solution {
private:
    int calucateAns(int previousLeft, int previousRight, int left, int right, vector<int>& nums){
        int leftLen = previousRight - previousLeft + 1;
        int rightLen = right - left + 1;
        int maxi;
        if(leftLen==1 || rightLen==1){
            maxi = max(leftLen, rightLen)+1;
        }
        else{
            int leftLast = nums[previousRight];
            int leftSecondLast = nums[previousRight-1];
            int rightFirst = nums[left];
            int rightSecond = nums[left+1];
            if(leftLast<=rightSecond || leftSecondLast<=rightFirst){
                maxi = leftLen+rightLen;
            }
            else{
                maxi = max(leftLen, rightLen)+1;
            }
        }
        return maxi;
    }
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        // starting index of each valid subarray
        int start=0;
        // ending index of each valid subarray
        int end=1;

        int prev = nums[0];

        int maxi = 1;

        int previousLeft = -1;
        int previousRight = -1;
        while(end<n){
            int curr = nums[end];
            if(prev > curr){
                // we got an breaking point for valid subarray
                if(previousLeft!=-1){
                    // previously we got an valid subarray
                    maxi = max(maxi, calucateAns(previousLeft, previousRight, start, end-1, nums));
                }
                // set range for this valid subarray
                previousLeft = start;
                previousRight = end-1;
                // Shift start to starting index of next valid subarray
                start = end;
            }

            prev = curr;
            end++;

            if(end==n){
                if(previousLeft==-1){
                    // full array is non-decreasing
                    maxi = n;
                }
                else{
                    // calculate for last 2 valid subarrays
                    maxi = max(maxi, calucateAns(previousLeft, previousRight, start, end-1, nums));
                }
                
            }
        }
        return maxi; 
    }
};