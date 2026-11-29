class Solution{
public:
	vector<bool> friendRequests(int n,vector<vector<int>>&restrictions,vector<vector<int>>&requests){
		vector<int>p(n),r(n,0);
		for(int i=0;i<n;i++)p[i]=i;
		auto find=[&](int x){
			while(p[x]!=x){
				p[x]=p[p[x]];
				x=p[x];
			}
			return x;
		};
		auto unite=[&](int a,int b){
			a=find(a);
			b=find(b);
			if(a==b)return;
			if(r[a]<r[b])swap(a,b);
			p[b]=a;
			if(r[a]==r[b])r[a]++;
		};
		vector<bool>ans;
		for(int i=0;i<requests.size();i++){
			int u=requests[i][0];
			int v=requests[i][1];
			int pu=find(u),pv=find(v);
			if(pu==pv){
				ans.push_back(true);
				continue;
			}
			bool ok=true;
			for(int j=0;j<restrictions.size();j++){
				int x=find(restrictions[j][0]);
				int y=find(restrictions[j][1]);
				if((x==pu&&y==pv)||(x==pv&&y==pu)){
					ok=false;
					break;
				}
			}
			if(ok){
				unite(u,v);
				ans.push_back(true);
			}
			else ans.push_back(false);
		}
		return ans;
	}
};