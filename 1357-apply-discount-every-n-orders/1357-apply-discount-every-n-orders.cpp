class Cashier {
public:
    int n,discount;
    int customer_count = 0;
    int price[201]={};
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i=0; i<products.size(); i++) {
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_count++;
        double bill = 0;
        for(int i=0;i<product.size();i++) {
            bill+=price[product[i]]*amount[i];
        }
        if(customer_count%n==0) { // replace customer_count%n==0 , customer_count = 0;
            bill = bill*((100-discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */