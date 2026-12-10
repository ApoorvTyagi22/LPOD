class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> valToIdx; 

        for(int i = 0; i < nums.size(); i++){
            valToIdx[nums[i]] = i; 
        }

        for(auto& op: operations){
            int toReplace = op[0];
            int newVal = op[1];

            int idx = valToIdx[toReplace];

            nums[idx] = newVal; 
            valToIdx[newVal] = idx; 
        }


        return nums; 
    }
};