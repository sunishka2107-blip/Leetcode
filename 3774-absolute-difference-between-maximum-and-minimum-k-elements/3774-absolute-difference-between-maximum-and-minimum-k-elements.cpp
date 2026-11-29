class Solution {
public:
    int absDifference(vector<int>& nums, int k) { 
        int minsum = 0 ;
        int maxsum = 0 ;
        sort(nums.begin() , nums.end()) ; 
        int n = nums.size();
        if(k>n){
            return 0 ; 
        }
        for(int i=0 ; i<k ; i++){
            minsum = minsum + nums[i];
        }
        for(int i=n-1 ; i>= n-k ; i--){
            maxsum = maxsum + nums[i] ; 
        }
        int a = abs(minsum - maxsum);
        return a ; 
    }
};