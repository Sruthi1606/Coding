class Solution{
public:
	vector<vector<int>> findFarmland(vector<vector<int>>& land){
		int m=land.size(),n=land[0].size();
		vector<vector<int>>ans;
		for(int i=0;i<m;i++){
			for(int j=0;j<n;j++){
				if(land[i][j]){
					int r=i,c=j;
					for(;r<m&&land[r][j];r++){
						for(c=j;c<n&&land[r][c];c++){
							land[r][c]=0;
						}
					}
					ans.push_back({i,j,r-1,c-1});
				}
			}
		}
		return ans;
	}
};