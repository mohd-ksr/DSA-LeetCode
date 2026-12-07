class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                int left = i-1;
                int right = i+1;
                if((left >= 0 && hamsters[left]=='F') || (right < n && hamsters[right]=='F'))continue;
                else if(right < n && hamsters[right]=='.'){
                    hamsters[right]='F';
                    ans++;
                }
                else if(left >=0 && hamsters[left]=='.'){
                    hamsters[left]='F';
                    ans++;
                }
                else return -1;
            }
        }
        return ans;
    }
};