class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=0;
        int max2=0;
        int max3=0;
        for(int i=0;i<nums.size();i++){
            if (abs(max1) <= abs(nums[i])) {
                max3 = max2;
                max2 = max1;
                max1 = nums[i];
            } else if (abs(max2) <= abs(nums[i])) {
                max3 = max2;
                max2 = nums[i];
            } else if (abs(max3) <= abs(nums[i])) {
                max3 = nums[i];
            }
        }
        bool flag=true;
        if(max1<0){
            flag=!flag;
        }
        if(max2<0){
            flag=!flag;
        }
        if(max3<0){
            flag=!flag;
        }
        if(flag){
            if(max3<0){
                return (long long)max1*max2*(-100000);
            }
            else{
                return (long long)max1*max2*100000;
            }
        }
        else{
            if(max3<0){
                return (long long)max1*max2*(100000);
            }
            else{
                return (long long)max1*max2*(-100000);
            }
        }
        return 0;
    }
};