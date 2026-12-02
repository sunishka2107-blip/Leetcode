class Bank {
public:
    vector<long long> b ; 
    Bank(vector<long long>& balance) {
        b = balance ; 
        
    }
    
    bool transfer(int account1, int account2, long long money) {
        int n = b.size();
        if(account1 > n || account2 > n){
            return false ; 
        }
        if(b[account1-1] >= money){
        b[account2-1] = b[account2 - 1] + money ; 
        b[account1 - 1] = b[account1 - 1] - money ; 
        return true ;
        }
        else{
            return false ; 
        }
        
    }
    
    bool deposit(int account, long long money) {
        int n = b.size();
        if(account > n){
            return false ; 
        }
        b[account - 1] = b[account - 1] + money ; 
        return true ; 
    }
    
    bool withdraw(int account, long long money) {
        int n = b.size();
        if(account>n){
            return false ; 
        }
        if(b[account-1] >= money){
        b[account - 1] = b[account - 1] - money ; 
        return true ; 
        }
        else{
            return false ; 
        }
    
        
    }
};

/**
 * Your Bank object will be instantiated and called as such:
 * Bank* obj = new Bank(balance);
 * bool param_1 = obj->transfer(account1,account2,money);
 * bool param_2 = obj->deposit(account,money);
 * bool param_3 = obj->withdraw(account,money);
 */