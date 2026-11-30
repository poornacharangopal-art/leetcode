class Cashier {
public:
   vector<int>products,prices;
   int discount;
   int n;
   int count=0;
   unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        this->prices=prices;
        this->products=products; 
        for(int i=0;i<products.size();i++){
        mp[products[i]]=prices[i];
    }
    }
    double getBill(vector<int> product, vector<int> amount) {
        double totalprice=0;
        for(int i=0;i<product.size();i++){
            totalprice+=amount[i]*mp[product[i]];
        }
        count++;
        if(count%n==0)
        totalprice*=(100-discount)/(double)100;
        return totalprice;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */