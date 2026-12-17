class Solution{
public:
	int longestArithmetic(vector<int>& nums){
		int n=nums.size(),ans=2;
		vector<int>l(n,2),r(n,2);
		l[0]=1;
		r[n-1]=1;
		for(int i=2;i<n;i++){
			if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
				l[i]=l[i-1]+1;
		}
		for(int i=n-3;i>=0;i--){
			if(nums[i+2]-nums[i+1]==nums[i+1]-nums[i])
				r[i]=r[i+1]+1;
		}
		for(int i=0;i<n;i++){
			ans=max(ans,l[i]);
			ans=max(ans,r[i]);
			if(i>0)ans=max(ans,l[i-1]+1);
			if(i<n-1)ans=max(ans,r[i+1]+1);
			if(i>0&&i<n-1){
				int x=nums[i+1]-nums[i-1];
				if(x%2==0){
					x/=2;
					int a=1,b=1;
					if(i>1&&nums[i-1]-nums[i-2]==x)
						a=l[i-1];
					if(i<n-2&&nums[i+2]-nums[i+1]==x)
						b=r[i+1];
					ans=max(ans,a+b+1);
				}
			}
		}
		return ans;
	}
};