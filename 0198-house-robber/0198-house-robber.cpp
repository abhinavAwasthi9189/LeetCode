class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1){return nums[0];}
        for(int i =1;i<nums.size();i++){
            if(i==1){
                nums[i]=std::max(nums[i],nums[0]);
            }
            else{
                nums[i]=std::max(nums[i]+nums[i-2],nums[i-1]);
            }
        }
        return nums.back();
    }
};