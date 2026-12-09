class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        map<int,int> m ; 
        vector<int> v ; 
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            m[nums[i]]++ ;
        }
        for(int i=1 ; i<=n ; i++){
            if(m[i] == 0){
                v.push_back(i);
            }
        }
        return v ; 
    }
};