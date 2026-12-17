class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;

        vector<int> pref(n, 2), suff(n, 2);
        pref[0] = 1;
        suff[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (1LL * nums[i] - nums[i - 1] == 1LL * nums[i - 1] - nums[i - 2]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (1LL * nums[i + 1] - nums[i] == 1LL * nums[i + 2] - nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }
        int maxi = max(suff[1] + 1, pref[n - 2] + 1);
        for (int s = 1; s < n - 1; s++) {
            maxi = max({maxi, pref[s - 1] + 1, suff[s + 1] + 1});
            long long diff = 1LL * nums[s + 1] - nums[s - 1];
            if (diff % 2 == 0) {
                long long d = diff / 2;
                int left = (s >= 2 && 1LL * nums[s - 1] - nums[s - 2] == d) ? pref[s - 1] : 1;
                int right = (s + 2 < n && 1LL * nums[s + 2] - nums[s + 1] == d) ? suff[s + 1] : 1;
                maxi = max(maxi, left + 1 + right);
            }
        }
        return maxi;
    }
};