class MyCalendar {
private:
    vector<pair<int, int>> doubleBook;
public:
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        
        for(auto [s,e]:doubleBook){
        if(startTime<e && s<endTime)
        return false;
        }
        doubleBook.emplace_back(startTime, endTime);
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */