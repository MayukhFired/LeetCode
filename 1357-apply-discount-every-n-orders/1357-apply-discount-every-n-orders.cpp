class Cashier {
private:
    unordered_map<int, int> mp;
    int n, discount;
    int count = 0;

public:
    Cashier(int _n, int _d, vector<int>& products, vector<int>& prices) {
    // 1------------------------------------------------------------1
        // : n(_n), discount(_d), custom_id(0)
        // for (int i = 0; i < products.size(); ++i) {
        //     price[products[i]] = prices[i];
        // }
    // 1------------------------------------------------------------1
        this->n = _n;
        this->discount = _d;
        for(int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
    // 1------------------------------------------------------------1
        // ++custom_id;
        // double payment = 0;
        // for (int i = 0; i < product.size(); ++i) {
        //     payment += price[product[i]] * amount[i];
        // }
        // if (custom_id % n == 0) {
        //     payment -= payment * discount / 100;
        // }
        // return payment;
    // 1---------------------------------------------------------------------1
        count++;
        double sum = 0;
        for(int i = 0; i < product.size(); i++) {
            sum += 1LL * mp[product[i]] * amount[i];
        }

        if(count % n == 0) {
            sum =  sum * (100 - discount) / 100.0;
        }

        return sum;
    }
};