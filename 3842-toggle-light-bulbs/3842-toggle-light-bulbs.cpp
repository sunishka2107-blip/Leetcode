class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> m ; 
        vector<int> v ; 
        int n = bulbs.size();
        for(int i=0 ; i<n ; i++){
            m[bulbs[i]]++;
        }
        for(auto it : m){
            if(it.second % 2 != 0){
                v.push_back(it.first);
            }
        }
        return v ; 
        
    }
};