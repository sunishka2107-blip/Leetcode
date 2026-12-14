class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        int sum = 0 ;
        for(int i=n-1 ; i>=0 ; i--){
            sum = sum + shifts[i];
            sum = sum % 26 ; 
            int x = s[i] - 'a' ; 
            x = (x + sum)%26 ; 
            s[i] = x + 'a';
        }
        return s ; 
        
    }
};