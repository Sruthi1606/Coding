class Solution{
public:
	vector<int> toggleLightBulbs(vector<int>& bulbs){
		vector<int>cnt(101,0),ans;
		for(int i=0;i<bulbs.size();i++){
			cnt[bulbs[i]]++;
		}
		for(int i=0;i<=100;i++){
			if(cnt[i]%2==1){
				ans.push_back(i);
			}
		}
		return ans;
	}
};