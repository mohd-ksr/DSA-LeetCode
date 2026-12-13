class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        multiset<int>left,right;
        vector<double>ans;
        int n = nums.size();
        for(int i=0; i<n; i++){
            // inserting
            if(left.size() <= right.size()){
                left.insert(nums[i]);
            }
            else{
                right.insert(nums[i]);
            }
            // balancening
            int leftSize = left.size();
            int rightSize = right.size();
            int leftMax = *left.rbegin();
            int rightMin = *right.begin();
            while(leftSize > 0 && rightSize > 0 && leftMax > rightMin){
                //swapping;
                left.insert(rightMin);
                right.insert(leftMax);
                //deleting
                left.erase(left.find(leftMax));
                right.erase(right.find(rightMin));
                //re-assigning
                leftMax = *left.rbegin();
                rightMin = *right.begin();
            }

            //found k size window
            if(left.size()+right.size() == k){
                //calcualte median
                if(k%2==0){
                    //even size window case
                    double a = *left.rbegin();
                    double b = *right.begin();
                    double median = (a+b)/2.0;
                    ans.push_back(median);
                }
                else{
                    //odd size window case
                    double median = *left.rbegin();
                    ans.push_back(median);
                }

                //removing last element from window;
                int valToRemove = nums[i+1-k];
                if(left.count(valToRemove)){
                    left.erase(left.find(valToRemove));
                }
                else{
                    right.erase(right.find(valToRemove));
                }
            }
        }
        return ans;
    }
};