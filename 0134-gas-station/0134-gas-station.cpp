class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int extra = 0;
        int s =0;
        int content = 0;
        for(int i =0;i<gas.size();i++){
            int net = gas[i]-cost[i];
            extra+=net;
            content+=net;

            if(content<0){
                s=i+1;
                content = 0;
            }
        }
        return (extra>=0)?s:-1;
    }
};