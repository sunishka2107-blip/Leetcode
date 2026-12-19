class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        vector<int> v1 ; 
        vector<int> v2 ; 
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            if(nums[i] >= 0){
                v1.push_back(nums[i]);
            }
            else{
                v2.push_back(nums[i]);
            }
        }
        int n1 = v1.size();
        if(n1==0){
            return nums;
        }
        k = k%n1 ; 
       
        int i=0 ; 
        int j = k-1; 
        while(i<j){
            int temp = v1[i];
            v1[i] = v1[j];
            v1[j] = temp ; 
            i++ ; 
            j-- ; 
        }
        i = k ; 
        j = n1 - 1 ; 
         while (i<=j){
            int temp = v1[i];
            v1[i]=v1[j];
            v1[j]=temp;
            i++ ;
            j--;
         }
        i=0 ; 
        j=n1-1 ; 
        while (i<=j){
            int temp = v1[i];
            v1[i]=v1[j];
            v1[j]=temp;
            i++ ;
            j--;
        }
         int a = 0 ;
         for(int i=0 ; i<n ; i++){
            if(nums[i]>=0){
                nums[i] = v1[a];
                a++;
            }
         }
         return nums;
    }
};