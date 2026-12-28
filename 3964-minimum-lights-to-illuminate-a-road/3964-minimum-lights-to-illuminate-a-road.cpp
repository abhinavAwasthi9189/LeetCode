class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<bool> lit(lights.size(),false);
        int L = 0;
        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                lit[i]=true;
                L=max(lights[i],L-1);
            }
            else if(L>0){
                lit[i]=true;
                L--;
            }
        }

        L = 0;
        for(int i=lights.size()-1;i>=0;i--){
            if(lights[i]>0){
                lit[i]=true;
                L=max(lights[i],L-1);
            }
            else if(L>0){
                lit[i]=true;
                L--;
            }
        }

        int s =-1;
        int nums =0;
        for(int i =0; i< lights.size();i++){
            if(lit[i]==false&&s==-1){
                s=i;
            }
            if(lit[i]==true&s!=-1){
                int x =i-s;
                s=-1;
                nums+=(x+2)/3;
            }
        }
        if(s!=-1){
                int x =lights.size()-s;
                s=-1;
                nums+=(x+2)/3;
            }
        return nums;
    }
};