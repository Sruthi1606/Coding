class Solution{
public:
    int maxProfit(int n,vector<vector<int>>& edges,vector<int>& score){
        vector<int> pre(n,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            pre[v]=pre[v]|(1<<u);
        }
        vector<int> dp(1<<n,-1);
        dp[0]=0;
        for(int mask=0;mask<(1<<n);mask++){
            if(dp[mask]==-1) continue;
            int pos=1;
            int temp=mask;
            while(temp>0){
                pos++;
                temp=temp&(temp-1);
            }
            for(int i=0;i<n;i++){
                if(mask&(1<<i)) continue;
                if((mask&pre[i])!=pre[i]) continue;
                int newMask=mask|(1<<i);
                int profit=dp[mask]+pos*score[i];
                dp[newMask]=max(dp[newMask],profit);
            }
        }
        return dp[(1<<n)-1];
    }
};