class Solution {
public:
    int trap(vector<int>& height) {
        int count =0;
        stack<pair<int,int>> st;
        for(int i=0;i<height.size();i++){
            while(!st.empty()&&st.top().second<height[i]){
                int b = st.top().second;
                st.pop();

                if(st.empty()){break;}
                
                int li = st.top().first;
                int lh = st.top().second;
                int w = i-li-1;
                int wh = min(lh,height[i])-b;
                count += w*wh;
            }
            st.push({i,height[i]});
        }
        return count;
    }
};