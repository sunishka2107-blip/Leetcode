class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> v1(n);
        vector<long long> v2(n);
        v1[0] = nums[0];
        for(int i=1 ; i<n ; i++){
            v1[i] = v1[i-1] + nums[i];
        }
        v2[n-1] = nums[n-1];
        for(int i=n-2 ; i>=0 ; i--){
            v2[i] = v2[i+1] + nums[i];  
        }
        long long minimum = LLONG_MAX ; 
        int ans = 0 ;
        for(int i=0 ; i<n ; i++){
            int a1 = v1[i]/(i+1);
            int a2 = 0 ; 
            if(i!=n-1){
                a2 = v2[i+1]/(n-i-1);
            }
            int d = abs(a1-a2);
            if(d<minimum){
                minimum = d ; 
                ans = i ;
            }
        }
        return ans ; 
    }
};