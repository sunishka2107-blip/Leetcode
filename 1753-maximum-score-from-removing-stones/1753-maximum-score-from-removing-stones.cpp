class Solution {
public:
    int maximumScore(int a, int b, int c) {
        int sum = a + b + c ; 
        int maximum = max(a,max(b,c));
        int x = sum-maximum ; 
        int y = sum/2 ; 
        if(maximum > sum - maximum){
            return x ; 
        }
        else{
            return y ; 
        }
    }
};