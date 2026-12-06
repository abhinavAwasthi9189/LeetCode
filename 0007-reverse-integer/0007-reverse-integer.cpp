class Solution {
public:
    int reverse(int x) {
        int res = 0;
        while(x!=0){
            int d = x%10;
                if((x<0  && res<((INT_MIN-d)/10 )|| (x>0 && res>(INT_MAX-d)/10))){return 0;}
            res=res*10+d;
            x/=10;
        }
        return res;
    }
};