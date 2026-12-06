class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        int count = 0 ; 
        if(k==0){
            return n;
        }
        if(k>=n){
            return 0 ; 
        }
        for(int i=0 ; i<n ; i++){
           if(nums[i] < nums[n-k]){
            count++;
        }
        }
        return count ; 
        
    }
};