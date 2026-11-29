class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int>mapp;
        for(auto word:words){
            mapp[word]++;
        }
        vector<pair<string, int>>vec;
        for(auto it:mapp)vec.push_back(it);
        int n = vec.size();
        cout<<n;
        sort(vec.begin(), vec.end(), [&](pair<string, int>a, pair<string, int>b){
            if(a.second != b.second)return a.second < b.second;
            return a.first > b.first;
        });
        vector<string>ans;
        for(int i=n-1; i>=n-k; i--){
            ans.push_back(vec[i].first);
        }
        return ans;
    }
};