class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int index = 0 ; 
        long long maximum = LLONG_MIN ; 
        long long secmaximum = LLONG_MIN ; 
        for(int i=0 ; i<n ; i++){
            long long a = abs(nums[i]);
            if(a > maximum){
                maximum = a ; 
                index = i ;
            }
        }
        for(int i=0 ; i<n ; i++){
            long long b = abs(nums[i]);
            if(b > secmaximum && i != index){
                secmaximum = b ;
            }
        }
        return maximum*secmaximum*100000;
    }
};