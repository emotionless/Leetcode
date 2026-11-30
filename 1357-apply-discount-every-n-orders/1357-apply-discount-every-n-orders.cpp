class Cashier {
public:
    Cashier(int _n, int _discount, vector<int>& products, vector<int>& prices) {
        n = _n;
        discount = _discount;
        for (int i = 0; i < products.size();  i++) {
            costs[products[i]] = prices[i];
        }

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        long long total = 0;
        customer %= n;
        customer++;
        for (int i = 0; i  < product.size(); i++) {
            total += amount[i] * costs[product[i]];
        }
        if (customer == n) {
            return 1.0 * total * (100-discount)/100.0;
        } else  {
            return total;
        }
    }
private:
    int customer = 0;
    int n;
    int discount;
    unordered_map<int, int>  costs;
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */