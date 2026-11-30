class Cashier {
public:
    int n, discount, cnt;
    unordered_map<int, int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        cnt = 0;

        int m = prices.size();
        for (int i = 0; i < m; i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;

        int m = amount.size();
        for (int i = 0; i < m; i++) {
            bill += amount[i] * price[product[i]];
        }

        cnt++;
        if (cnt == n) {
            cnt = 0;
            bill *= (100.0 - discount) / 100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */