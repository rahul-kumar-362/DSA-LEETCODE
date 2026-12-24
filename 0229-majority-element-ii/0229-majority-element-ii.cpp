class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        //okiii..........2 hi ho sakte hai aise toh...
        int  n = nums.size();
        int ele1;
        int ele2;
        int cnt1 = 0;
        int cnt2 = 0;

        for(int i=0; i<n; i++){

            if(cnt1>0 && nums[i] == ele1){//repeat toh cnt++---ONLY FOR ACTIVE CANDIDATES
                cnt1++;
            }
            else if(cnt2>0 && nums[i] == ele2){//repeat toh cnt++
                cnt2++;
            }

            else if(cnt1 == 0){
                ele1 = nums[i];
                cnt1++; 
            }
            else if(cnt2 == 0){
                ele2 = nums[i];
                cnt2++;
            }
            
            else {
                //niche aagaye 1-1 se
                if(cnt1>0)cnt1--;
                if(cnt2>0)cnt2--;
            }

        }
        // if(cnt1 == 0 && cnt2 != 0)return {ele2};
        // if(cnt2 == 0 && cnt1 != 0)return {ele1};
        // if(cnt2 == 0 && cnt1 == 0)return {};
        // else return{ele1,ele2};

        cnt1 = 0;//..reINITIALISE
        cnt2 = 0;

        for(int i = 0; i < n; i++){
        if(nums[i] == ele1)cnt1++;

        else if(nums[i] == ele2)cnt2++;
        }

        vector<int> ans;

        if(cnt1 > n/3)
            ans.push_back(ele1);

        if(cnt2 > n/3)
            ans.push_back(ele2);

        return ans;
    }
};