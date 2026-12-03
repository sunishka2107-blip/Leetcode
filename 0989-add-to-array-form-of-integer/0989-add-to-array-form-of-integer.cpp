class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> v ; 
        int n = num.size();
        int carry = 0 ; 
        for(int i=n-1 ; i>=0 ; i--){
            int no = num[i]+k ; 
            int a = no % 10 ;
            v.push_back(a);

            if(no >= 10){
                carry = no/10 ; 
            }
            else{
                carry = 0 ; 
            } 
            k = carry ;  
        }
        while(k>0){
            int b = k%10 ;
            v.push_back(b);
            k = k/10 ; 
        }
        reverse(v.begin() , v.end());
        return v ; 
        
    }
};