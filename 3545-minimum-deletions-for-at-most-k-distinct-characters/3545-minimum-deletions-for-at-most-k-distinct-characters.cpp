class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int> m;
        int n = s.size();
        for(int i=0 ; i<n ; i++){
            m[s[i]]++;
        } 
        vector<int> v ; 
        for(auto it:m){
            v.push_back(it.second);
        }
        sort(v.begin() , v.end());
        int n1 = m.size();
        int a = m.size()-k;
        int count = 0 ; 
        for(int i=0 ; i<a ; i++){
            count = count+v[i];
        }
        return count ; 
    }
};