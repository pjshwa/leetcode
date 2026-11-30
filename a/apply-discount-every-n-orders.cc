class Cashier {
  int cnt, n, discount;
  unordered_map<int, int> price_by_product;

public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
    this->cnt = 0, this->n = n, this->discount = discount;
    int sz = products.size();
    for (int j = 0; j < sz; ++j) {
      price_by_product[products[j]] = prices[j];
    }
  }

  double getBill(vector<int> product, vector<int> amount) {
    int sz = product.size(); double ret = 0;
    for (int j = 0; j < sz; ++j) {
      ret += price_by_product[product[j]] * amount[j];
    }
    cnt = (cnt + 1) % n;
    if (cnt == 0) ret *= (100 - discount) / 100.0;
    return ret;
  }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
 