class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> map; 

        for(int i = 0; i < n; i++){
            map[arr[i]]++; 
        }

        int disCnt = 0; 
        for(int i = 0; i < n; i++){
            if(map[arr[i]] == 1){
                disCnt++; 
                if(disCnt == k)
                    return arr[i];
            }
        }

        return "";
    }
};