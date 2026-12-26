class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        for(int bulb : bulbs){
            if(st.count(bulb)){
                st.erase(bulb);
            }
            else{
                st.insert(bulb);
            }
        }
        return vector<int>(st.begin(),st.end());
    }
};