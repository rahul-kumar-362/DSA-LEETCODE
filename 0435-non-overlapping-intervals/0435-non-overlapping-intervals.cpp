class Solution {
public:

    static bool compare(vector<int>&a ,vector<int>&b){
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        int count = 0;

        if(n==1)return 0;
        sort(intervals.begin(),intervals.end(),compare);
        int lf = intervals[0][0];
        int ls = intervals[0][1];
        for(int  i = 1; i < n; i++){
            int fir = intervals[i][0];
            int sec = intervals[i][1];

            if(ls > fir){//overlapping
                count++;//count it
            }
            else{
                ls = sec;
            }
        }
        return count;
    }
};