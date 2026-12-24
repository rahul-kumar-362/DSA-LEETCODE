class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();

        if(n==1)return intervals;

        sort(intervals.begin(),intervals.end());
        //pichla leke chalo
        int lf = intervals[0][0];
        int ls = intervals[0][1];

        vector<vector<int>>ans;

        for(int i = 1; i < n ;i++){
            int fir = intervals[i][0];
            int sec = intervals[i][1];

            if(ls>=fir)ls = max(ls,sec);//samjhe...
            else{
                ans.push_back({lf,ls});
                lf = fir;
                ls = sec;//UPDATE THE VALUES
            }

        }
        ans.push_back({lf,ls});
        return ans;
    }
};