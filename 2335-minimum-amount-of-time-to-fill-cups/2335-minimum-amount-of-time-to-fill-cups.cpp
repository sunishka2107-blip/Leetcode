class Solution {
public:
    int fillCups(vector<int>& amount) {
        int sum = amount[0] + amount[1] + amount[2] ; 
        int maximum = max(amount[0],max(amount[1] , amount[2]));

        int a = (sum + 1) /2 ;
        int b = max(maximum , a);
        return b ; 
    }
};