class Solution{
public:
	vector<int> arrayChange(vector<int>& nums,vector<vector<int>>& op){
		int n=nums.size();
		map<int,int>p;
		for(int i=0;i<n;i++){
			p[nums[i]]=i;
		}
        int m=op.size();
		for(int i=0;i<m;i++){
			int x=op[i][0],y=op[i][1];
			int ind=p[x];
			nums[ind]=y;
			p.erase(x);
			p[y]=ind;
		}
		return nums;
	}
};