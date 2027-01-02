class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int first=-1,second=-1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int num=s[i]-'0';
                if(num>first){
                    second=first;
                    first=num;
                }
                else if(num<first && num>second){
                    second=num;
                }
            }
        }
        return second;
    }
};