class Solution{
public:
	vector<vector<int>> validArrangement(vector<vector<int>>&pairs){
		map<int,vector<int>>g;
		map<int,int>in,out;
		for(int i=0;i<pairs.size();i++){
			int a=pairs[i][0],b=pairs[i][1];
			g[a].push_back(b);
			out[a]++;
			in[b]++;
		}
		int st=pairs[0][0];
		for(auto x:out){
			if(x.second-in[x.first]==1){
				st=x.first;
				break;
			}
		}
		vector<int>v;
		vector<int>path;
		vector<int>stack;
		stack.push_back(st);
		while(!stack.empty()){
			int x=stack.back();
			if(g[x].size()>0){
				int y=g[x].back();
				g[x].pop_back();
				stack.push_back(y);
			}
			else{
				path.push_back(x);
				stack.pop_back();
			}
		}
		reverse(path.begin(),path.end());
		vector<vector<int>>ans;
		for(int i=1;i<path.size();i++){
			ans.push_back({path[i-1],path[i]});
		}
		return ans;
	}
};