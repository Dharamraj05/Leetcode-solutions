class Cashier {
    unordered_map<int,int> price;
    int n, discount;
    int customerCount;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        customerCount = 0;

        for(int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customerCount++;

        double bill = 0;

        for(int i = 0; i < product.size(); i++) {
            bill += 1.0 * price[product[i]] * amount[i];
        }

        if(customerCount % n == 0) {
            bill = bill * (100.0 - discount) / 100.0;
        }

        return bill;
    }
};