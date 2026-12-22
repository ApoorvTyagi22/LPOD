class Solution {
public:
    int minDeletion(string s, int k) {
        int distElem = 0; 
        int n = s.length();
        vector<int> fq(26, 0); 

        for(int i = 0; i < n; i++){
            fq[s[i] - 'a']++; 
        }
        sort(fq.begin(), fq.end());
        for(int i = 0; i < 26; i++){
            if(fq[i] > 0){
                distElem++; 
            }
        }
        if(distElem < k){
            return 0; 
        }
        int res = 0; 
        int i = 26 - distElem;
        while(distElem > k && i < 26){
            res += fq[i];
            i++; 
            distElem--; 
        }

        return res; 
    }
};