// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    typedef long long ll; 
    int firstBadVersion(int n) {
        ll l = 1; 
        ll r = n; 
        int smallest = n; 
        while(l < r){
            ll mid = l + (r - l)/2; 

            if(isBadVersion(mid)){
                smallest = (int)mid; 
                r = mid; 
            } else {
                l = mid + 1;
            }
        }

        return smallest; 
    }
};