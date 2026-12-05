class Solution {
public:
    vector<int> v ; 
    Solution(vector<int>& nums) {
        v = nums ;     
    }
    
    vector<int> reset() {
        return v ; 
    }
    
    vector<int> shuffle() {
        vector<int> v1 = v ; 
        int n = v1.size();
        for(int i=0 ; i<n ; i++){
            int a = rand() % n ; 
            swap(v1[i] , v1[a]);
        }
        return v1;
        
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * vector<int> param_1 = obj->reset();
 * vector<int> param_2 = obj->shuffle();
 */