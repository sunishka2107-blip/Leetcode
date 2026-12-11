class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int n = wall.size();
        map<long long , int> m ; 
        for(int i=0 ; i<n ; i++){
            long long sum = 0 ; 
            for(int j=0 ; j < wall[i].size()-1 ; j++){
                sum = sum + wall[i][j];
                m[sum]++;
            }
        }
        int maximum = 0 ; 
        for(auto it : m){
            if(it.second > maximum){
                maximum  = it.second ; 
            }
        }
        return n-maximum;
        
    }
};