class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if(intervals.empty())return 0;

        sort(intervals.begin(),intervals.end(), [](const vector<int> &a, const vector<int> &b){
            return a[1]<b[1];
        });

        int overlap=0;
        int interval=intervals[0][1];

        for(int i=1; i<intervals.size();i++){
            if(interval>intervals[i][0]){
                overlap++;
            }
            else{
                interval=intervals[i][1];
            }
        }
        return overlap;


    }
};