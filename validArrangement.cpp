class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj; 
        unordered_map<int, int> inDegree, outDegree; 
        
        for(auto& pair : pairs){
            int u = pair[0];
            int v = pair[1];

            adj[u].push_back(v);


            inDegree[v]++; 
            outDegree[u]++; 
        }

        stack<int> stk; 
        vector<int> eulerPath; 
        int start = pairs[0][0]; 
        for(auto [key, degree] : outDegree){
            if(outDegree[key] - inDegree[key] == 1){
                start = key; 
                break; 
            }
        }

        stk.push(start);

        while(!stk.empty()){
            int tp = stk.top(); 
            if(!adj[tp].empty()){
                int nei = adj[tp].back();
                adj[tp].pop_back();
                stk.push(nei);
            } else {
                // have all its elements add this to the path 
                eulerPath.push_back(tp);
                stk.pop();
            }
        }

        reverse(eulerPath.begin(), eulerPath.end());



        vector<vector<int>> res; 
        res.reserve(pairs.size());
        for(int i = 0; i + 1 < eulerPath.size(); i++){
            res.push_back({eulerPath[i], eulerPath[i + 1]});
        }

        return res; 
    }
};