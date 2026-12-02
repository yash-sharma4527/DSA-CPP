class Cashier {
    unordered_map<int,int> mp;
    int t = 0;
    int n;
    int discount;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<products.size(); i++){
            mp[products[i]] = prices[i];
        }

        this->n = n;
        this->discount = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum = 0;

        for(int i=0; i<product.size(); i++){
            sum += amount[i]*mp[product[i]];
        }

        if(++t%n == 0){
            return sum*(100-discount)/100;
        }

        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */