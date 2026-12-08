class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        vector<long long>a,p(n);
        p[0]=nums[0];
        for(int i=1;i<n;i++){
            p[i]=p[i-1]+nums[i];
        }
        for(int i=0;i<n;i++){
            long long t=p[i]/(i+1);
            long long x=0;
            if(i!=n-1){
                x=(p[n-1]-p[i])/(n-i-1);
            }
            a.push_back(abs(t-x));
        }
        int mini=a[0];
        long long idx=0;
        for(int i=1;i<n;i++){
            if(a[i]<mini){
                mini=a[i];
                idx=i;
            }
        }
        return idx;
    }
};