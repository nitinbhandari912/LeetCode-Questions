class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n= s.size();
        int dp0=0;
        int dp1=0;
        for(auto c : t){
            if(s[dp1]==c){
                dp1++;
            }
            dp1=max(dp1,dp0+1);
            if(dp1==n){
                return true;
            }
            if(s[dp0]==c){
                dp0++;
            }
        }
        return false;
    }
};