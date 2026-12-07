class Solution {
public:
    vector<string> letterCombinations(string digits) {
        const vector<string> H = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> res = {""};
        for(char c: digits){
            string s = H[(int)(c-'0')];
            vector<string> res1;
            for(char p :s){
                for(string x:res){
                    string h = x;
                    h.push_back(p);
                    res1.push_back(h);
                }
            }
            res = res1;
            res1.clear();
        }
        return res;
    }
};