class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if(nums.size()==1) return true;
        int i=0,j=1;
        while(j<nums.size()){
            if(nums[i]==nums[j]){
                i++;
                j++;
            }
            else break;
        }
        if(j>=nums.size()-1) return true;
        if(nums[j]>nums[i]){
            for(int i=(int)nums.size()-1; i>0; i--){
                if(nums[i]>=nums[i-1]) continue;
                else return false;
            }
            return true;
        }
        if(nums[j]<nums[i]){
            for(int i=(int)nums.size()-1; i>0; i--){
                if(nums[i]<=nums[i-1]) continue;
                else return false;
            }
            return true;
        }
        return true;
    }
};