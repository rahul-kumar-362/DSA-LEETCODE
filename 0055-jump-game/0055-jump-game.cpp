class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size(); //OPTIMAL GREEDY 
        int farthest=0;
        for(int i=0;i<n;i++)
        {
            if(i>farthest)
            {
                return false;
            }
            farthest=max(farthest,nums[i]+i);
            if(farthest>=n-1)
            {
                return true;
            }
        }
        return false;
    }
};