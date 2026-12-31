class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int mini = INT_MAX, maxi=INT_MIN;
        for(int i=0;i<(int)nums.size();i++){
            if(nums[i]<mini) mini = nums[i];
            if(nums[i]>maxi) maxi = nums[i];
        }

        return (maxi-mini-(2*k))<0?0:maxi-mini-(2*k);
    }
};