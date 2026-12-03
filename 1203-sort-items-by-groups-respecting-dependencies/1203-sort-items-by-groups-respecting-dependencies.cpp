class Solution{
public:
	vector<int> sortItems(int n,int m,vector<int>&group,vector<vector<int>>&beforeItems){
		for(int i=0;i<n;i++){
			if(group[i]==-1)group[i]=m++;
		}
		vector<vector<int>>g(m),v(n);
		vector<int>in1(m,0),in2(n,0);
		for(int i=0;i<n;i++){
			for(int j=0;j<beforeItems[i].size();j++){
				int x=beforeItems[i][j];
				if(group[x]==group[i]){
					v[x].push_back(i);
					in2[i]++;
				}
				else{
					g[group[x]].push_back(group[i]);
					in1[group[i]]++;
				}
			}
		}
		queue<int>q;
		vector<int>order,ans;
		for(int i=0;i<m;i++){
			if(in1[i]==0)q.push(i);
		}
		while(!q.empty()){
			int x=q.front();
			q.pop();
			order.push_back(x);
			for(int y:g[x]){
				in1[y]--;
				if(in1[y]==0)q.push(y);
			}
		}
		if(order.size()!=m)return {};
		for(int i=0;i<n;i++){
			if(in2[i]==0)q.push(i);
		}
		vector<int>temp;
		while(!q.empty()){
			int x=q.front();
			q.pop();
			temp.push_back(x);
			for(int y:v[x]){
				in2[y]--;
				if(in2[y]==0)q.push(y);
			}
		}
		if(temp.size()!=n)return {};
		vector<vector<int>>items(m);
		for(int i=0;i<n;i++){
			items[group[temp[i]]].push_back(temp[i]);
		}
		for(int i=0;i<order.size();i++){
			for(int j=0;j<items[order[i]].size();j++){
				ans.push_back(items[order[i]][j]);
			}
		}
		return ans;
	}
};