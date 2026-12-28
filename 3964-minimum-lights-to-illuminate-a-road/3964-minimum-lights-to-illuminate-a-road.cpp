class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        int lit = 0;
        int darkRun = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            lit += diff[i];
            if (lit == 0) {
                darkRun++;
            } else {
                ans += (darkRun + 2) / 3;
                darkRun = 0;
            }
        }
        ans += (darkRun + 2) / 3; 
        return ans;
    }
};