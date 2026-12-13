class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=s.size(), m=p.size();
        if(m>n) return {};

        vector<int>p_count(26,0), window(26,0), result;
        for(int i=0;i<m; i++){
            p_count[p[i]-'a']++;
        }

        for(int i=0; i<n; i++){
            window[s[i]-'a']++;

            if(i>=m) window[s[i-m]-'a']--;

            if(i>=m-1 && p_count==window)
            result.push_back(i-m+1);
        }
        return result;
    }
};