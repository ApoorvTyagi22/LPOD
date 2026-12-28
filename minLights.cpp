class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffArray(n, 0);

        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int leftIdx = max(0, i - lights[i]);
                int rightIdx = min(n, i + lights[i] + 1);
                diffArray[leftIdx] += 1; 
                if(rightIdx < n)
                    diffArray[rightIdx] -= 1;
            }
        }


        // take cummulative sum 
        for(int i = 0; i < n; i++){
            if(i > 0)
                diffArray[i] += diffArray[i - 1];
        }

        // greedy 
        int res = 0; 
        for(int i = 0; i < n; i++){
            if(diffArray[i] == 0){
                // add to the next one 
                res++; 
                i += 2;
            }
        }

        return res; 
    }
};