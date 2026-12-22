class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int> mpp;
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
        }
        vector<int> var;
        for(auto it : mpp){
            var.push_back(it.second);
        }
        sort(var.begin(),var.end());
        int m=var.size();
        int cnt=0;
        for(int i=m-1-k;i>=0;i--){
            cnt+=var[i];
        }
        return cnt;
    }
};