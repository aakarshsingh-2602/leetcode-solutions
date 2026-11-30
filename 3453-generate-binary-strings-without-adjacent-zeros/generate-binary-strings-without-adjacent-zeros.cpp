class Solution {
public:
    vector<string> validStrings(int n) {
        vector<string> ans;
        string current;
        dfs(n, current, ans);
        return ans;
    }

private:
    void dfs(int n, string& current, vector<string>& ans) {
        if (current.length() == n) {
            ans.push_back(current);
            return;
        }

        current.push_back('1');
        dfs(n, current, ans);
        current.pop_back();

        if (current.empty() || current.back() == '1') {
            current.push_back('0');
            dfs(n, current, ans);
            current.pop_back();
        }
    }
};
