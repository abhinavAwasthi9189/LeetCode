class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length();
        int i= n-1;
        while(i >=0 && s[i]==' '){
            i--;
        }
        if(i==-1){return 0;}
        int count =0;
        while(i >=0 && s[i]!=' '){
            count ++;
            i--;
        }
        return count;
    }
};