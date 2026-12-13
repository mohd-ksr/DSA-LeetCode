class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1; i<n; i+=2){
            char ch = s[i-1];
            int x = (s[i] - '0');
            s[i] = (ch + x);
        }
        return s;
    }
};