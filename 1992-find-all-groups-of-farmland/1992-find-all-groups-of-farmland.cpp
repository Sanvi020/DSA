class Solution {
public:
    void dfs (vector<vector<int>>& land, int r, int c, int &maxR, int &maxC){
        if(r>=land.size() || r<0 || c>= land[0].size() || c<0 || land[r][c]==0){
            return;
        }

        maxR = max(maxR,r);
        maxC = max(maxC,c);

        land[r][c] = 0;
        dfs(land,r+1,c,maxR,maxC);
        dfs(land,r-1,c,maxR,maxC);
        dfs(land,r,c+1,maxR,maxC);
        dfs(land,r,c-1,maxR,maxC);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        for(int i=0; i<land.size(); i++){
            for(int j=0; j<land[0].size(); j++){
                if(land[i][j]==1){
                    int maxR = i;
                    int maxC = j;
                    dfs(land,i,j,maxR,maxC);
                    ans.push_back({i,j,maxR,maxC});
                }
            }
        }
        return ans;
    }
};