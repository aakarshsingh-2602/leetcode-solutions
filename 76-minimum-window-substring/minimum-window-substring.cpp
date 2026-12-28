class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> need(60,0);
        for(char c:t){
            need[c-'A']++;
        }
        if(s.empty()||t.empty()||s.size()<t.size()){
            return "";
        }
        int left=0,right=0;
        int required=t.size();
        int startIdx=0;
        int minLen=INT_MAX;

        while(right<s.size()){
            if(need[s[right]-'A']>0){
                required--;
            }
            need[s[right]-'A']--;
            right++;

            while(required==0){
                if(right-left<minLen){
                    minLen=right-left;
                    startIdx=left;
                }
            
                need[s[left]-'A']++;
                if(need[s[left]-'A']>0)
                required++;

                left++;
            }
            
        }

        return minLen==INT_MAX ?"":s.substr(startIdx,minLen);

    }
};