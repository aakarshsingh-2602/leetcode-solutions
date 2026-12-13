class Solution {
public:
    void backtrack(string &digits, int index,  vector<string> &result, string &current ){
        vector<string> keypad={" "," ","abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        if(index==digits.size()){
            result.push_back(current);
            return;
        }
        string letters=keypad[digits[index]-'0'];
        for(char c:letters){
            current.push_back(c);
            backtrack(digits, index+1, result, current);
            current.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        vector<string> result;
        string current="";
        backtrack(digits, 0, result, current);
        return result;
    }
};