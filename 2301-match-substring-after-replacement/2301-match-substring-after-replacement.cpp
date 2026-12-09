class Solution{
public:
	bool matchReplacement(string s,string sub,vector<vector<char>>& mpp){
		map<char,set<char>>mp;
		for(int i=0;i<mpp.size();i++){
			mp[mpp[i][0]].insert(mpp[i][1]);
		}
		int n=s.size(),m=sub.size();
		for(int i=0;i<=n-m;i++){
			int j;
			for(j=0;j<m;j++){
				if(sub[j]!=s[i+j]&&!mp[sub[j]].count(s[i+j])){
					break;
				}
			}
			if(j==m)return true;
		}
		return false;
	}
};