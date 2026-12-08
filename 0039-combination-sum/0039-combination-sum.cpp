class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<vector<int>>> S(target+1);
        std::sort(candidates.begin(),candidates.end());
        for(int x:candidates){
            if(x>target){break;}
            S[x].push_back({x});
        }
        std::sort(candidates.begin(),candidates.end());

        for(int i = candidates[0]+1;i<=target;i++){

            for(int x : candidates){
                if(i-x<=0){break;}
                if(S[i-x].size()==0){continue;}

                vector<vector<int>> sit = S[i-x];
                for(vector<int> s:sit){
                    s.push_back(x);
                    S[i].push_back(s);
                }
            }
        }

        vector<vector<int>> T =S[target];
        set<vector<int>> finale;
        for(vector<int> &v:T){
            std::sort(v.begin(),v.end());
            finale.insert(v);
        }
        return {finale.begin(),finale.end()};
    }
};