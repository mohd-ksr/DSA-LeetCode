class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = INT_MIN;
        long long second_maxi = INT_MIN;
        for(auto num:nums){
            if(abs(num) > maxi){
                second_maxi = maxi;
                maxi = abs(num);
            }
            else if(abs(num)>second_maxi){
                second_maxi = abs(num);
            }
        }
        return (long long)(maxi*second_maxi)*(1e5);
    }
};