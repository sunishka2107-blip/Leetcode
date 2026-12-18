class Solution {
public:
    int xorBeauty(vector<int>& nums) {
        int n = nums.size();
        int a = 0;
        for(int i=0 ; i<n ; i++){
            a = a ^ nums[i];
        }
        return a ; 
    }
};