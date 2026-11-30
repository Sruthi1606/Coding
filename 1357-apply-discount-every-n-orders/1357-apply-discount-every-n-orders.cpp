class Cashier{
	unordered_map<int,int>p;
	int n,d,id;
public:
	Cashier(int a,int b,vector<int>&v,vector<int>&w){
		n=a;
		d=b;
		id=0;
		for(int i=0;i<v.size();i++){
			p[v[i]]=w[i];
		}
	}
	double getBill(vector<int>v,vector<int>w){
		id++;
		double sum=0;
		for(int i=0;i<v.size();i++){
			sum+=p[v[i]]*w[i];
		}
		if(id%n==0){
			sum=sum-sum*d/100;
		}
		return sum;
	}
};
/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */