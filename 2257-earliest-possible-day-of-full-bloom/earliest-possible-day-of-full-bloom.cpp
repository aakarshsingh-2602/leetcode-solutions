class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n=plantTime.size();
        vector<pair<int, int>> seeds(n);

        for(int i=0; i<n; i++){
            seeds[i]={growTime[i], plantTime[i]};
        }

        sort(seeds.rbegin(),seeds.rend());
        int totalDays=0;
        int maxDays=0;

        for(auto &[grow, plants]:seeds){
            totalDays+= plants;
            maxDays=max(maxDays, totalDays+grow);
        }
        return maxDays;
    }
};