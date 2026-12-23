class Solution {
public:
    long long appealSum(string s) {
        long long appeal =0;
        long long curr=0;
        vector<int> alpha(26,-1);
        for(int i=0;i<s.size();i++){
            int c = s[i]-'a';
            curr+= i-alpha[c];
            alpha[c]=i;
            appeal+=curr;
        }
        return appeal;
    }
};