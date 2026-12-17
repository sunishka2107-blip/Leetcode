class Solution {
public:
    int halveArray(vector<int>& nums) {
        int n = nums.size();
        double sum = 0 ; 
        priority_queue<double> pq ; 
        int count = 0 ; 
        for(int i=0 ; i<n ; i++){
            sum = sum + nums[i];
            pq.push(nums[i]);
        }
        double a = sum / 2 ; 
        double b = 0 ;
        while(b < a){
            double x = pq.top();
            pq.pop();
            double x1 = x/2 ; 
            b = b + x1 ; 
            pq.push(x1) ; 
            count++;
        }

        return count ; 
    }
};