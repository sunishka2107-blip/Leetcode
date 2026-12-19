class Solution {
public:
    string alphabetBoardPath(string target) {
        int n = target.size();
        int a = 0 , b = 0 ;
        string ans = "";
        for(int i=0 ; i<n ; i++){
            int x = target[i] - 'a';
            int r = x/5 ; 
            int c = x % 5 ; 

            while(a>r){
                ans = ans + 'U';
                a--;
            }
            while(b>c){
                ans = ans + 'L';
                b-- ; 
            }
            while(a<r){
                ans = ans + 'D';
                a++;
            }
            
            while(b<c){
                ans = ans + 'R' ; 
                b++ ; 
            }
            ans = ans + '!' ; 
        }
        return ans ; 
        
    }
};