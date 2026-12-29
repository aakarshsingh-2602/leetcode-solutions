class RecentCounter {
public:
 queue<int> request;
    RecentCounter() {
       
    }
    
    int ping(int t) {
        int counter=0;
        request.push(t);
        while(t-3000>request.front()){
            request.pop();
        }
        return request.size();

      
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */