class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0 ; 
        for(int i=0 ; i<n ; i++){
            int maximum = INT_MIN;
            int minimum = INT_MAX;
            for(int j=i ; j<n ; j++){
                maximum = max(maximum , nums[j]);
                minimum = min(minimum , nums[j]);

                int a = maximum - minimum ; 

                sum = sum + a ; 
            }
        }
        return sum ; 
        
    }
};