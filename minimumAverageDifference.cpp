class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n);
        vector<int> suff(n);
        long long runningSum = 0; 
        for(int i = 0; i < n; i++){
            runningSum += nums[i];
            pref[i] = runningSum / (i + 1);      // fix 1: brackets, no floor
     
        }   
        runningSum = 0; 
        int cnt = 0;
        for(int i = n - 1; i >= 0; i--){
            runningSum += nums[i];
            cnt++;
            suff[i] = runningSum / (n - i);      // floor removed
        }
        int minVal = INT_MAX; 
        int idx = -1;
        for(int i = 0; i < n; i++){
            int p = pref[i];
            int s = 0; 
            if(i + 1 < n){
                s = suff[i + 1];
            }

            int temp = abs(p - s);
            if(temp < minVal){
                minVal =temp; 
                idx = i; 
            }
        }

        return idx; 
    }



};