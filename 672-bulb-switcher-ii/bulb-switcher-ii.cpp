class Solution {
public:
    int flipLights(int n, int presses) {
        string status(n, '1');

        set<pair<string, int>> st;
        unordered_set<string> ans;

        queue<pair<string, int>> q;
        q.push({status, presses});
        st.insert({status, presses});

        while(!q.empty()) {
            auto [s, p] = q.front();
            q.pop();

            if(p == 0) {
                ans.insert(s);
                continue;
            }

            // Button 1
            string temp = s;
            for(int i = 0; i < n; i++)
                temp[i] = (temp[i] == '0' ? '1' : '0');

            if(st.insert({temp, p-1}).second)
                q.push({temp, p-1});

            // Button 2
            temp = s;
            for(int i = 1; i < n; i += 2)
                temp[i] = (temp[i] == '0' ? '1' : '0');

            if(st.insert({temp, p-1}).second)
                q.push({temp, p-1});

            // Button 3
            temp = s;
            for(int i = 0; i < n; i += 2)
                temp[i] = (temp[i] == '0' ? '1' : '0');

            if(st.insert({temp, p-1}).second)
                q.push({temp, p-1});

            // Button 4
            temp = s;
            for(int i = 0; i < n; i += 3)
                temp[i] = (temp[i] == '0' ? '1' : '0');

            if(st.insert({temp, p-1}).second)
                q.push({temp, p-1});
        }

        return ans.size();
    }
};