class Cashier {
public:
    int at = 0;
    double dcnt = 0.0;
    int now = 1;
    unordered_map<int, int> id;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        at = n;
        dcnt = (double)(100 - discount) / 100;
        cout << dcnt << '\n';
        for (int i = 0; i < (int)prices.size(); i++) {
            id[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0.0;
        for (int i = 0; i < (int)amount.size(); i++) {
            bill += amount[i] * id[product[i]];
        }
        // cout << now << "  " <<  bill << " \n" ;
        if (now ==  at) {
            bill = (double)bill * dcnt;
            now = 0;
        }
        now += 1;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */