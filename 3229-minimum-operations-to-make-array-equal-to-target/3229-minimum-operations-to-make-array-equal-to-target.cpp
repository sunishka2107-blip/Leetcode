class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        long long a = 0 ; 
        long long prev = 0 ; 
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            int d = nums[i] - target[i];

            a = a + abs(prev - d);

            prev = d ; 
        }
        a = a + abs(prev);

        return a/2 ; 
        
    }
};