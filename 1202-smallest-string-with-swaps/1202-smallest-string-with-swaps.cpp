class Solution{
public:
	string smallestStringWithSwaps(string s,vector<vector<int>>&pairs){
		int n=s.size();
		vector<int>p(n);
		for(int i=0;i<n;i++)p[i]=i;
		auto find=[&](int x){
			while(p[x]!=x){
				p[x]=p[p[x]];
				x=p[x];
			}
			return x;
		};
		for(int i=0;i<pairs.size();i++){
			int a=find(pairs[i][0]);
			int b=find(pairs[i][1]);
			if(a!=b)p[b]=a;
		}
		vector<vector<int>>v(n);
		for(int i=0;i<n;i++)v[find(i)].push_back(i);
		for(int i=0;i<n;i++){
			string t="";
			for(int j=0;j<v[i].size();j++){
				t+=s[v[i][j]];
			}
			sort(t.begin(),t.end());
			for(int j=0;j<v[i].size();j++){
				s[v[i][j]]=t[j];
			}
		}
		return s;
	}
};