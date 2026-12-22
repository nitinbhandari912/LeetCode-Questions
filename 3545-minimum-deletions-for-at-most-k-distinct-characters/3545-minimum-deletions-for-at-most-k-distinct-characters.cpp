class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        int cnt=0;
        sort(freq.begin(),freq.end());
        for(int i=25-k;i>=0;i--){
            cnt+=freq[i];
            if(freq[i]==0) break;
        }
        return cnt;
    }
};