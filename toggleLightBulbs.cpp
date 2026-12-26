class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st; 

        for(auto& bulb : bulbs){
            if(st.contains(bulb)){
                st.erase(bulb);
            } else {
                st.insert(bulb);
            }
        }

        vector<int> res(st.begin(), st.end());
        sort(res.begin(), res.end());
        return res; 


    }
};