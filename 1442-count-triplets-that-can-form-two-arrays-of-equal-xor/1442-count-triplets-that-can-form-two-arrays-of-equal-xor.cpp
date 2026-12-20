class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        int count = 0 ;
        for(int i=0 ; i<n ; i++){
                int a = 0 ; 
                for(int k=i ; k<n ; k++){
                    a = a ^ arr[k];

                    if(a == 0){
                        count = count+(k-i) ; 
                    }
                }
               
                }
       return count ; 
    }
};