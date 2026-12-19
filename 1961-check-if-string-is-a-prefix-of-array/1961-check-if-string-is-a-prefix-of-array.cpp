class Solution{
public:
	bool isPrefixString(string s,vector<string>& words){
		int i=0,n=s.size();
        int m=words.size();
		for(int j=0;j<m;j++){
			for(int k=0;k<words[j].size();k++){
				if(i<n&&words[j][k]==s[i]){
					i++;
				}
				else{
					return false;
				}
			}
			if(i==n)return true;
		}
		return false;
	}
};