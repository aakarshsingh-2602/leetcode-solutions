class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int beams=0;
        int count=0;
        vector <int> device(bank.size(),0);
        for(int i=0;i<bank.size();i++){
            int newcount=0;
            for(int j=0;j<bank[i].size();j++){
                if(bank[i][j]=='1') newcount++;
            }
            if(newcount>0){
                beams+=count*newcount;
                count=newcount;
            }
            
        }
        return beams;

    }
};