class DSU{
private:
    vector<vector<int>>size;
    vector<int>parent;
public:
    DSU(int n){
        size.resize(n+1);
        parent.resize(n+1);
        for(int i=0; i<=n; i++){
            parent[i]=i;
            size[i].push_back(i);
        }
    }
    int findUlp(int node){
        if(node==parent[node])return node;
        return parent[node] = findUlp(parent[node]);
    }
    void unionBySize(int u, int v){
        int ulp_u = findUlp(u);
        int ulp_v = findUlp(v);
        
        if(ulp_u == ulp_v)return;

        if(size[ulp_u].size()<size[ulp_v].size()){
            parent[ulp_u] = ulp_v;
            for(auto mem:size[ulp_u]){
                size[ulp_v].push_back(mem);
            }
        }
        else{
            parent[ulp_v] = ulp_u;
            for(auto mem:size[ulp_v]){
                size[ulp_u].push_back(mem);
            }
        }
    }
    vector<int>getMembers(int node){
        return size[findUlp(node)];
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n);
        for(auto pair:pairs){
            ds.unionBySize(pair[0], pair[1]);
        }
        for(int i=0; i<n; i++){
            if(ds.findUlp(i)==i){
                vector<int>mems = ds.getMembers(i);
                string temp = "";
                for(auto ind:mems){
                    temp.push_back(s[ind]);
                }
                sort(temp.begin(), temp.end());
                sort(mems.begin(), mems.end());
                for(int i=0; i<temp.size(); i++){
                    s[mems[i]] = temp[i];
                }
            }
        }
        return s;
    }
};