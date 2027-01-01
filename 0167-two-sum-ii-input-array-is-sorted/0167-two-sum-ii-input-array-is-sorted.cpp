class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>result(2,0);
        int n=nums.size();
        int i=0;
        int j=n-1;
        int ans=0;
       while(i<j){
        int sum=nums[i]+nums[j];
        if(sum>target && i!=j){
            j--;
        }
        else if(sum<target && i!=j){
            i++;
        }

        if(sum==target){
            return {i+1,j+1};
        }
       }
       return{1,2};
    }
};