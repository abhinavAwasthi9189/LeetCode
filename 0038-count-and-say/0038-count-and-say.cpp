class Solution {
public:
    string countAndSay(int n) {
        if(n==1){return "1";}
        else{
            std::string P= countAndSay(n-1);
            std::string x = "";
            for(int i =0; i<P.size();){
                char c = P[i];
                int j = 0;
                while(P[i]==c&&i<P.size()){
                    j++;
                    i++;
                }
                x.push_back((char)((int)'0'+j));
                x.push_back(c);
            }
            return x;
        }   
    }
};