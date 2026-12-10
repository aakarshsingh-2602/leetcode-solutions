class Solution {
public:
    bool canPlace(vector<int> & position, int m, int force){
        int count=1;
        int prevPos=position[0];
        for(int i=0;i<position.size();i++){
            if(position[i]-prevPos>=force){
                count++;
                prevPos=position[i];
                if(count==m) return true;
            }
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int low=1;
        int high=(position.back()-position.front())/(m-1);
        int ans=0;

        while(low<=high){
            int mid=low+(high-low)/2;
            if(canPlace(position, m, mid)){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }

        }
        return ans;
    }
};