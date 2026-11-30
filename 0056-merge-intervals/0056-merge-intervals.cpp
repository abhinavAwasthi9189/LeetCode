class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(),intervals.end());
        if(intervals.size()<2){return intervals;}
        int k =1;
        while(k<intervals.size()){
            if(intervals[k-1][1]>=intervals[k][0]){
                intervals[k-1][1]=std::max(intervals[k-1][1],intervals[k][1]);
                intervals.erase(intervals.begin()+k);
            }
            else{
                k++;
            }
        }
        return intervals;
    }
};