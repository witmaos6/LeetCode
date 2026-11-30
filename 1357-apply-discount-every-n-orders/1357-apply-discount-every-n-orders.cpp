class Cashier {
    int N = 0;
    int Discount = 0;
    int Count = 0;
    array<int, 201> Price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
    {
        N = n;
        Discount = discount;
        const int Range = products.size();
        for(int i = 0; i < Range; i++)
        {
            Price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount)
    {
        Count++;
        double Total = 0;
        const int Range = product.size();
        for(int i = 0; i < Range; i++)
        {
            Total += Price[product[i]] * amount[i];
        }
        if(Count % N == 0)
        {
            Total = Total * (100 - Discount) / 100.0;
        }
        return Total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */