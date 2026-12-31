class Solution {
public:
    string longestPalindrome(string s) {
        if(s.empty()) return "";
        string t="^";

        for(char ch:s){
            t+="#";
            t+=ch;
        }
        t+="#$";
        int n=t.size();
        vector<int>p(n,0);
        int c=0,r=0;
        int maxLen=0;
        int center=0;
        for(int i=1;i<n-1;i++){
            int mirror=2 *c-i;

            if(i<r){
                p[i]=min(r-i, p[mirror]);
            }

            while(t[i+1+p[i]]==t[i-1-p[i]]){
                p[i]++;
            }

            if(i+p[i]>r){
                c=i;
                r=i+p[i];
            }

            if(p[i]>maxLen){
                maxLen=p[i];
                center=i;
            }

        }
        int start=(center-maxLen)/2;
        return s.substr(start, maxLen);
    }
};