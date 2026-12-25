class Solution {
public:
    int calculate(string s) {
        stack <int> st;
        long long result=0;
        long long nums=0;
        int sign=1;

        for(char c: s){
            if(isdigit(c)){
                nums=nums*10+(c-'0');
            }
            else if(c=='+'){
                result+=sign*nums;
                nums=0;
                sign=1;
            }
            else if(c=='-'){
                result+=sign*nums;
                nums=0;
                sign=-1;
            }
            else if(c=='('){
                st.push(result);
                st.push(sign);
                nums=0;
                result=0;
                sign=1;
            }
            else if(c==')'){
                result+=sign*nums;
                nums=0;
                result*=st.top();st.pop();
                result+=st.top();st.pop();
            }
        }
        return result+(sign*nums);
    }
};