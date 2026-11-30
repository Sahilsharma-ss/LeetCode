
class Cashier {
public:
    int cnt;
    int d;
    int nn;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cnt = n;
        nn = n;
        d = discount;
        for(int i=0;i<products.size();i++)
        {
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double tot  = 0;
        for(int i=0;i<product.size();i++)
        {
            tot += mp[product[i]] * amount[i];
        }
        cnt--;
        if(cnt==0)
        {
           tot =  tot * ((100 - d) / 100.0);
           cnt = nn;
           return tot;
        }
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */