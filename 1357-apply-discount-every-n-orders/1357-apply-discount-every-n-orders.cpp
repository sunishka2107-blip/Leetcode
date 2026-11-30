class Cashier {
public:
    int N , dis ;
    map<int , int> price ;
    int count = 0 ; 
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n ; 
        dis = discount ; 
        
        for(int i=0 ; i<products.size() ; i++){
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double a = 0 ;
        for(int i=0 ; i<product.size() ; i++){
            a = a + amount[i] * price[product[i]];
        } 
        count++;
        if(count == N){
            a = a * ((100.0 - dis)/100.0);
            count = 0 ;
        }
        return a ; 
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */