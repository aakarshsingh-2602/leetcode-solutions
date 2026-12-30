class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        queue<int> q;
        int n=deck.size();
        vector<int> result(n,0);
        

        for(int i=0;i<n;i++){
            q.push(i);
        }
        sort(deck.begin(), deck.end());

        for(int num:deck){
            result[q.front()]=num;
            q.pop();

            if(!q.empty()){
                q.push(q.front());
                q.pop();
            }
        }
        return result;
    }
};