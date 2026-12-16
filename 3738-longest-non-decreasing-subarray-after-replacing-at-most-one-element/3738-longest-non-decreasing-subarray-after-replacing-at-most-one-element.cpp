class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> pref(n, 1), suff(n, 1);
        for (int i=1;i<n;i++) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }
        for (int i=n-2;i>=0;i--) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }
        int maxi = max(suff[1] + 1, pref[n - 2] + 1);
        for(int s=1;s<n-1;s++){
            if (nums[s-1]<=nums[s+1]){
                maxi = max(maxi,pref[s-1] + 1 + suff[s+1]);
            } else {
                maxi = max({maxi,pref[s-1] + 1,suff[s+1] + 1});
            }
        }
        return maxi;
    }
};