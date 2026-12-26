class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> light(101,0);
        vector<int> result;
        for(int x:bulbs){
            light[x]^=1;
        }
        for(int i=1;i<=100;i++){
            if(light[i]%2!=0){
                result.push_back(i);
            }
        }
        return result;
    }
};