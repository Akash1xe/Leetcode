class Cashier {
    int n;
    int discount;
    long long customerCount = 0;
    vector<int> priceById;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount), priceById(201, 0) {
        for (int i = 0; i < (int)products.size(); ++i) {
            priceById[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        ++customerCount;
        long long subtotal = 0;
        for (int i = 0; i < (int)product.size(); ++i) {
            subtotal += 1LL * priceById[product[i]] * amount[i];
        }
        double total = (double)subtotal;
        if (customerCount % n == 0) {
            total *= (100.0 - discount) / 100.0;
        }
        return total;
    }
};