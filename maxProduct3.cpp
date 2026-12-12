class Solution {
public:
    typedef long long ll; 
    long long maxProduct(vector<int>& nums) {
        ll mostNegNum = 0; 
        ll secondMostNegNum = 0; 
        ll mostPosNum = 0; 
        ll secondMostPosNum = 0; 

        int n = nums.size(); 

        for(int i = 0; i < n; i++){
            ll curr = nums[i]; 
            if(curr < 0 && curr < mostNegNum){
                secondMostNegNum = mostNegNum; 
                mostNegNum = curr; 
            } else if(curr < 0 && curr < secondMostNegNum) {
                secondMostNegNum = curr;
            } else if(curr > 0 && curr > mostPosNum){
                secondMostPosNum = mostPosNum; 
                mostPosNum = curr; 
            } else if(curr > 0 && curr > secondMostPosNum) {
                secondMostPosNum = curr;
            }
        }

        
        return max({
            secondMostNegNum * mostNegNum * (ll)1e5,
            mostPosNum * secondMostPosNum * (ll)1e5,
            mostNegNum * mostPosNum * (ll)-1e5,
        });
    
    }


};