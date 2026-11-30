class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int i = 0;
        while(i<intervals.size()){
            if(intervals[i][0]>newInterval[0]&&intervals[i][1]<newInterval[1]){
                intervals.erase(intervals.begin()+i);
            }
            else if(intervals[i][0]<newInterval[0]&&intervals[i][1]>newInterval[1]){
                return intervals;
            }
            else{
                i++;
            }
        }
        if(intervals.size()==0){intervals.push_back(newInterval);return intervals;}
        bool done = false;
        for(int i =0;i<intervals.size();i++){
            if(intervals[i][0]>newInterval[0]){//fond the next value
                if(intervals[i][0]>newInterval[1]){//ends before the element
                    if(i==0){
                        intervals.insert(intervals.begin(),newInterval);
                        return intervals;
                    }
                    else{
                        if(intervals[i-1][1]>=newInterval[0]){//is in i-1
                            intervals[i-1][1]=std::max(intervals[i-1][1],newInterval[1]);
                            return intervals;
                        }
                        else{
                            intervals.insert(intervals.begin()+i,newInterval);
                            return intervals;
                        }
                    }
                }
                else{//ends between x
                    if(i==0){
                        intervals[i][0]=newInterval[0];
                        return intervals;
                    }
                    else{
                        if(intervals[i-1][1]>=newInterval[0]){//is in i-1
                            intervals[i-1][1]=intervals[i][1];
                            intervals.erase(intervals.begin()+i);
                            return intervals;
                        }
                        else{
                            intervals[i][0]=newInterval[0];
                            return intervals;
                        }
                    }
                }
            }
        }
        if(intervals.back()[1]<newInterval[0]){
            intervals.push_back(newInterval);
        }
        else{
            intervals.back()[1]=std::max(intervals.back()[1],newInterval[1]);
        }
        return intervals;
    }
};