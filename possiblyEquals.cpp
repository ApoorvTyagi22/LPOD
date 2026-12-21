class Solution {
public:
    vector<vector<vector<int>>> dp; 

    bool isDigit(char ch){
        return (ch >= '0' && ch <= '9');
    }

    bool isAlpha(char ch){
        return (ch >= 'a' && ch <= 'z');
    }
    bool solve(int i, int j, int diff, string& s1, string& s2){
        int n = s1.length();
        int m = s2.length();

        if(i == n && j == m){
            if(diff == 1000){
                return true; 
            }
            return false; 
        }
        if(dp[i][j][diff] != -1){
            return dp[i][j][diff];
        }
        // check if digit

        if(isDigit(s1[i])){
            int num = 0; 

            for(int k = i; k < n && isDigit(s1[k]) && k < k + 3; k++){
                num = (num * 10) + (s1[k] - '0');
                if(solve(k + 1, j, diff + num, s1, s2)){
                    return dp[i][j][diff] = true; 
                }
            }
        }

        if(isDigit(s2[j])){
            int num = 0; 
            for(int k = j; k < m && isDigit(s2[k]) && k < k + 3; k++){
                num = (num * 10) + (s2[k] - '0');
                if(solve(i, k + 1, diff - num, s1, s2)){
                    return dp[i][j][diff]= true; 
                }
            }
        }


        if(diff == 1000 && isAlpha(s1[i]) && s1[i] == s2[j]){
            // both same char 
             if(solve(i + 1,j + 1, diff, s1, s2)){
                return dp[i][j][diff] = true; 
             }
        }
        // excess s1, try see s2 to balance 
        if(diff > 1000 && isAlpha(s2[j])){
            // diff can go down one and we can move j 
            if(solve(i, j + 1, diff - 1, s1, s2)){
                return dp[i][j][diff] = true;
            }
        }
        // excess s2 
        if(diff < 1000 && isAlpha(s1[i])){
            // diff can go up by 1, and we move i
            if(solve(i + 1, j, diff + 1, s1, s2)){
                return dp[i][j][diff] = true; 
            }
        }

        return dp[i][j][diff] = false;
    }   
    
    
    bool possiblyEquals(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();
        dp.assign(n + 1, vector<vector<int>>(m + 1, vector<int>(2000, -1)));
        return solve(0, 0, 1000, s1, s2); // i, j, diff, s1, s2 
    }
};