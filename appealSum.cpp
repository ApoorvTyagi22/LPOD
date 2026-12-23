class Solution {
public:
    typedef long long ll; 
    ll appealSum(string s) {
        int n = s.length();
        vector<int> lastSeen(26, -1);
        ll res = 0; 
        for(int i = 0; i < n; i++){
            int idx = s[i] - 'a';
            int lastIdx = lastSeen[idx];

            res += 1LL * (i - lastIdx) * (n - i);
            lastSeen[idx] = i;
        }

        return res;
    }
};