class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<bool>series(101, false);
        for(auto bulb:bulbs){
            series[bulb] = !series[bulb];
        }
        vector<int>ans;
        for(int i=1; i<=100; i++){
            if(series[i])ans.push_back(i);
        }
        return ans;
    }
};