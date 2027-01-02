class Solution {
public:
    int secondHighest(string s) {
        vector<int> freq(10, 0);
        int n = s.length();
        for(int i = 0; i < n; i++) {
            if('0' <= s[i] && s[i] <= '9'){
                freq[(s[i] - '0')]++; 
            }    
        }
        bool already = false;
       for(int i = 9; i >= 0; i--){
            if(freq[i] > 0){
                if(already)
                    return i;
                already = true; 
            }
       }

       return -1;
    }
};