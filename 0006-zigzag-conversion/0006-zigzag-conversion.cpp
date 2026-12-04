class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1){return s;}
        vector<string> L(numRows,"");
        int  i = 0;
        int swi =1;
        for(char c : s){
            L[i].push_back(c);
            if(i==0){swi =1;}
            else if(i==(numRows-1)){swi=-1;}
            i+=swi;
        }

        string res = "";
        for(string S: L){
            res.insert(res.end(),S.begin(),S.end());
        }

        return res;
    }
};