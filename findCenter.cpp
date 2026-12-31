class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1; 
        vector<int> cnt(n + 1, 0);
        for(auto& edge : edges){
            int u = edge[0]; 
            int v = edge[1];
            cnt[u]++; cnt[v]++;
            if(cnt[u] == n - 1){
                return u; 
            }
            if(cnt[v] == n - 1){
                return v; 
            }
        }

        return -1; 
    }
};