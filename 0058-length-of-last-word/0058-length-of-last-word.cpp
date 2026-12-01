class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length();
        int i= n-1;
        //remove the trailing spaces
        while(i >=0 && s[i]==' '){
            i--;
        }
        int count =0;
        // count the number of leters in last word
        while(i >=0 && s[i]!=' '){
            count ++;
            i--;
        }
        return count;
    }
};