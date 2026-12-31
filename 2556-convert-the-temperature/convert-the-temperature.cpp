class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double> temp(2,0);
        temp[0]=celsius+273.15;
        temp[1]=celsius*1.80+32.00;
        return temp;
    }
};