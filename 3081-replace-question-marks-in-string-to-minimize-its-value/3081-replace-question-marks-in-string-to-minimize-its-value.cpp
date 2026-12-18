class Solution {
public:
    string minimizeStringValue(string s) {
        map<char , int> m ; 
        int n = s.size();
        for(char i = 'a' ; i<= 'z' ; i++){
            m[i] = 0 ;
        }
        for(int i=0 ; i<n ; i++){
           if(s[i] != '?'){
            m[s[i]]++ ; 
           }
        }
        string ans = "" ; 
        for(int i=0 ; i<n ; i++){
            if(s[i] == '?'){
                int minimum = INT_MAX ; 
                char ch = 'a';
                for(auto &it : m){
                    if(it.second < minimum){
                        minimum = it.second ; 
                        ch = it.first ; 
                    }
                }
                ans +=ch ; 
                m[ch]++;
            }  
        }
        sort(ans.begin() , ans.end());
        int j = 0 ; 
        for(int i=0 ; i<n ; i++){
            if(s[i] == '?'){
                s[i] = ans[j];
                j++ ; 
            }
        }
        return s ; 
    }
};