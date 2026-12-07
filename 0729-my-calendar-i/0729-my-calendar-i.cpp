class MyCalendar {
public:
     vector<pair<int,int>> v ; 
    MyCalendar() { 
    }
    
    bool book(int startTime, int endTime) {
        int n = v.size();
        for(int i=0 ; i<n ; i++){
            if(v[i].first < endTime && v[i].second > startTime){
                return false ;
            }
        }
        v.push_back({startTime , endTime});
        return true ; 
        
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */