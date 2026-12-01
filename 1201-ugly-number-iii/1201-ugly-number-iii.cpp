class Solution{
public:
	int nthUglyNumber(int n,int a,int b,int c){
		long long ab=lcm((long long)a,(long long)b);
		long long ac=lcm((long long)a,(long long)c);
		long long bc=lcm((long long)b,(long long)c);
		long long abc=lcm(ab,(long long)c);
		auto cnt=[&](long long x){
			return x/a+x/b+x/c-x/ab-x/ac-x/bc+x/abc;
		};
		long long l=1,r=2000000000;
		while(l<r){
			long long mid=l+(r-l)/2;
			if(cnt(mid)>=n)r=mid;
			else l=mid+1;
		}
		return l;
	}
};