class Solution {
public:
    vector<int> dp; 
    int solve(int mask, vector<int>& inDegree, vector<int>& score, unordered_map<int, vector<int>>& adj, int n){
        if(mask == (1 << n) - 1){
            // all visited, base case
            return 0; 
        }   

        if(dp[mask] != -1){
            return dp[mask]; 
        }
        int res = INT_MIN; 
        

        // visited all with inDegree 0 and mask value 0 
        int pos = __builtin_popcount(mask); 

        for(int i = 0; i < n; i++){
            // is the mask value 0 
            if((mask >> i) & 1) continue; // visited 
            //otherwise not visited check inDegree
            if(inDegree[i] == 0){
                
                // update child inDegree
                for(auto& child : adj[i]){
                    inDegree[child]--; 
                }
                // make new mask 
                int newMask = (mask | (1 << i));

                // new Sscore 
                int currScore = score[i] * (pos + 1);


                // take max for retrun after recursion
                int future = solve(newMask, inDegree, score, adj, n);
                
                res = max(future + currScore, res);

                for(auto& child : adj[i]){
                    inDegree[child]++; 
                }
            }
        }

        return dp[mask] = res; 

    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int mask = 0; 

        vector<int> inDegree(n, 0);
        unordered_map<int, vector<int>> adj; 

        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            inDegree[v]++; 
        }

        dp.assign(1 << n, -1); 

        return solve(mask, inDegree, score, adj, n);
    }
};