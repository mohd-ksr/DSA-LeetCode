class Solution {
public:
    string getHint(string secret, string guess) {
        unordered_map<char, int>mapp;
        for(auto ch:secret)mapp[ch]++;
        int a = 0, b = 0;
        for(int i=0; i<guess.size(); i++){
            if(guess[i]==secret[i]){
                a++;
                mapp[secret[i]]--;
                if(mapp[secret[i]]==0)mapp.erase(secret[i]);
                guess[i] = '-';
            }
        }
        for(int i=0; i<guess.size(); i++){
            if(guess[i]=='-')continue;
            if(mapp.find(guess[i])!=mapp.end()){
                b++;
                mapp[guess[i]]--;
                if(mapp[guess[i]]==0)mapp.erase(guess[i]);
            }
        }
        return to_string(a)+"A"+to_string(b)+"B";
    }
};