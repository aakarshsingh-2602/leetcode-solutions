class Solution {
public:
    string convert(string s, int numRows) {
        int n=s.size();
        if(numRows==1 || numRows>=n) return s;

        string result;
        result.reserve(n);
        int cycle=2*(numRows-1);

        for(int i=0;i<numRows;i++){
            for(int j=i;j<n; j+=cycle){
                result.push_back(s[j]);

                if(i>0 && i<numRows-1){
                    int diag= j+cycle-2*i;
                    if(diag<n){
                        result.push_back(s[diag]);
                    }
                }
            }
        }
        return result;
    }
};