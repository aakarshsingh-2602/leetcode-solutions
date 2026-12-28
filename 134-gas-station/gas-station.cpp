class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int startIdx=0;
        int n=gas.size();
        int current=0;
        int totalgas=0;

        for(int i=0;i<n;i++){
            int net=gas[i]-cost[i];
            current+=net;
            totalgas+=net;

            if(current<0){
                startIdx=i+1;
                current=0;
            }
        }
        return totalgas>=0?startIdx:-1;
    }
};