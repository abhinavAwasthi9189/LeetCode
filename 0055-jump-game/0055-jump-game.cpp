class Solution {
public:
    bool canJump(vector<int>& nums) {
        if(nums.size()<2){return true;}
        if(nums[0]==0){return false;}
        for(int i =1;i<nums.size()-1;i++){
            nums[i]=std::max(nums[i-1]-1,nums[i]);
            if(nums[i]==0){return false;}
        }
        return nums[nums.size()-2]!=0;
    }
};