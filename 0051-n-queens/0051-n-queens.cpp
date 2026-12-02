class Solution {
public:

    vector<vector<string>> SuperSet;

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<bool>> X(n, vector<bool> (n,false));
        SuperSet.clear();
        QueenPos(X,0,n);
        return SuperSet;
    }

    vector<string> String_Queen(vector<vector<bool>> Q){
        vector<string> s1;
        for(int i =0;i<Q.size();i++){
            string s2 = "";
            for(int j =0; j<Q.size();j++){
                if(Q[i][j]){
                    s2.push_back('.');
                }
                else{
                    s2.push_back('Q');
                }
            }
            s1.push_back(s2);
        }
        return s1;
    }
    
    
    
    //simply changes the value for the queen
    void ChangePlace(vector<vector<bool>> &Q, int i, int j){
        int n = Q.size();
        //remove the side space

        for(int k =0; k<n;k++){
            Q[i][k]=true;
            Q[k][j]=true;
        }
        int I=i;int J=j;
        while(I>=0&&J>=0){
            Q[I][J]=true;
            I--;
            J--;
        }
        I=i;J=j;
        while(I>=0&&J<n){
            Q[I][J]=true;
            I--;
            J++;
        }
        I=i;J=j;
        while(I<n&&J<n){
            Q[I][J]=true;
            I++;
            J++;
        }
        I=i;J=j;
        while(I<n&&J>=0){
            Q[I][J]=true;
            I++;
            J--;
        }
        Q[i][j]=false;
    }

    void QueenPos(vector<vector<bool>> x, int y,int n){
        if(y==n){
            SuperSet.push_back(String_Queen(x));
        }
        else{
            for(int i =0;i<n;i++){
                if(x[y][i]){continue;}
                vector<vector<bool>> X =x;
                ChangePlace(X,y,i);
                QueenPos(X,y+1,n);
            }
        }
    }

};