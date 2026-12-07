class Solution {
public:
    int minimumBuckets(string s) {
        int cnt = 0; 

        int n = s.length();
        int i = 0; 
        while(i < n){
            if(s[i] == 'H'){
                // placefood in the next one is empty
                if(i + 1 < n && s[i + 1] == '.'){
                    cnt++; 
                    i+=3;
                // what is going on before
                } else if(i - 1 >= 0 && s[i - 1] == '.'){
                    cnt++;
                    i++; 
                } else {
                    return -1; 
                }
            }  else {
                i++; 
            }
        }

        return cnt; 
    }
};