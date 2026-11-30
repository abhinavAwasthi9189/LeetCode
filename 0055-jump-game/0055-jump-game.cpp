class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<bool> Val(n,false);
        Val[n-1]=true;
        for(int i = n-2;i>=0;i--){
            int k = 0;
            while(k+i<n&&k<=nums[i]){
                Val[i]=Val[i]|Val[i+k];
                if(Val[i]){break;}
                k++;
            }
        }
        return Val[0];
    }
};