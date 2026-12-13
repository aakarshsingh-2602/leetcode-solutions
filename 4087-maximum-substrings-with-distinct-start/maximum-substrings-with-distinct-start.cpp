class Solution {
public:
    int maxDistinct(string s) {
        vector<int> counter(26, 0);
        int distinct=0;
        for(int i=0; i<s.size(); i++){
            counter[s[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(counter[i]>0)distinct++;
        }
        return distinct;
    }
};