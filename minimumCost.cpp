class Solution {
public:

    typedef long long ll; 

    vector<ll> memo; 
    long long solve(int l, vector<ll>& prefixNumSum, vector<ll>& costPrefixSum, int k){
        int n = prefixNumSum.size();
        if(l == n) return 0; 

        if(memo[l] != -1){
            return memo[l];
        }
        ll bestRes = LONG_MAX;
        for(int r = l; r < n; r++){
            // get current cost 
            ll A = prefixNumSum[r] * (costPrefixSum[r] - ((l - 1 >= 0) ? costPrefixSum[l - 1] : 0));
            ll B = k * (costPrefixSum[n - 1] - (l - 1 >= 0 ? costPrefixSum[l - 1] : 0));

            ll rest = solve(r + 1, prefixNumSum, costPrefixSum, k);
            bestRes = min(bestRes, (A + B + rest));
        }


        return memo[l] = bestRes; 
    }


    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size(); 
        vector<ll> prefixNumSum(n, 0);
        vector<ll> costPrefixSum(n, 0);
        memo.resize(n, -1);
        prefixNumSum[0] = nums[0]; 
        costPrefixSum[0] = cost[0];
        for(int i = 1; i < n; i++){
            prefixNumSum[i] = prefixNumSum[i - 1] + nums[i];
        }

        for(int i = 1; i < n; i++){
            costPrefixSum[i] = costPrefixSum[i - 1] + cost[i];
        }
        
        return solve(0, prefixNumSum, costPrefixSum, k);
    }
};