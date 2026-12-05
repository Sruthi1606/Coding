class Solution{
public:
	string resultingString(string s){
		string st="";
		for(int i=0;i<s.size();i++){
			if(st.size()>0){
				int a=abs(st.back()-s[i]);
				if(a==1||a==25){
					st.pop_back();
					continue;
				}
			}
			st.push_back(s[i]);
		}
		return st;
	}
};