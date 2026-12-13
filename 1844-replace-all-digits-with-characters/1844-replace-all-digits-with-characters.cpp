class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if((int)s[i]>=97&&(int)s[i]<=122) continue;
            else{
                s[i]=s[i-1]+(s[i]-'0');
            }
        }
        return s;
        
    }
};