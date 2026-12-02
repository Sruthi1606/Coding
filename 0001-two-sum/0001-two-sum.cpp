class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            int x=target-nums[i];
            if(mp[x]!=0){
                return{mp[x]-1,i};
            }
            mp[nums[i]]=i+1;
        }
        return {};
    }
};