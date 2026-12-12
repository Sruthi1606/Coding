class Solution{
public:
	long long maxProduct(vector<int>& nums){
		long long mx=0,mx1=0;
        int n=nums.size();
		for(int i=0;i<n;i++){
			long long x=abs((long long)nums[i]);
			if(x>mx){
				mx1=mx;
				mx=x;
			}
			else if(x>mx1){
				mx1=x;
			}
		}
		return mx*mx1*100000LL;
	}
};