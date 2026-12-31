class Solution {
public:
    int climbStairs(int n) {
        if(n<3){return n;}
        std::vector<int> X(n);
        X[0] = 1;
        X[1] = 2;
        for(int i =2; i< n;i++){
            X[i] = X[i-1]+X[i-2];
        }
        return X.back();
    }
};