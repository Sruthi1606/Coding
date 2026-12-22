class Solution{
public:
	int minDeletion(string s,int k){
		vector<int>c(26,0);
		for(int i=0;i<s.size();i++){
			c[s[i]-'a']++;
		}
		sort(c.begin(),c.end());
		int ans=0;
		for(int i=0;i<26-k;i++){
			ans+=c[i];
		}
		return ans;
	}
};