class Solution {
public:
    string convertToTitle(int col) {
        string S ="";
        while(col>0){
            col--;
            int  rem  = col%26;
            char c = 'A'+ rem;
            col/=26;
            S.push_back(c);
        }
        reverse(S.begin(),S.end());
        return S;
    }
};