class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> las;
        vector<int> X(s.length(),0);
        int longest =0;
        for(int i =0;i<s.length();i++){
            if(s[i]==')'){
                if(!las.empty()){
                    X[i] = i-las.top()+1;
                    X[i]+=(las.top()==0)?0:X[las.top()-1];
                    longest = std::max(longest,X[i]);
                    las.pop();
                }
            }
            else{
                las.push(i);
            }
        }
        return longest;
    }
};