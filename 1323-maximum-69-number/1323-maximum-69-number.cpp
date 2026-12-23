class Solution {
public:
    int maximum69Number (int num) {
        vector<int> v ; 
        int n = num ; 
        while(n>0){
            int a = n%10 ; 
            v.push_back(a);
            n = n/10 ; 
        }
        reverse(v.begin() , v.end());
        int n1 = v.size();
        for(int i=0 ; i<n1 ; i++){
            if(v[i] == 6){
                v[i] = 9 ; 
                break ; 
            }
        }
        int ans = 0 ; 
        for(int i=0 ; i<n1 ; i++){
            ans = ans *10 + v[i];
        }
      return ans ;   
    }
};