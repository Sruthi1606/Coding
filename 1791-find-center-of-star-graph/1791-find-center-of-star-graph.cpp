class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>deg;
        int n=edges.size();
        for(int i=0;i<n;i++){
            deg[edges[i][0]]++;
            deg[edges[i][1]]++;
        }
        for(auto p:deg){
            if(p.second==n){
                return p.first;
            }
        }
        return 0;
    }
};