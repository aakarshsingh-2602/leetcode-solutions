class Solution {
public:
    int countThree(vector<int>& a, vector<int> &b){
        unordered_map<long long, int>freq1, freq2;
        for(int x:a)freq1[x]++;
        for(int x:b)freq2[x]++;
        int count=0;
        for(auto &[x,cx]:freq1){
            long long square=x*x;
            for(auto &[y,cy]:freq2){
                if(square%y==0){
                    long long target=square/y;
                    if(target==y){
                        count+=cx*(cy*(cy-1)/2);
                    }
                    else if(target>y && freq2.count(target)){
                        count+=cx*cy*freq2[target];
                    }
                }
            }
        }
        return count;
    }
    int numTriplets(vector<int>& nums1, vector<int>& nums2) {
        return countThree(nums1,nums2)+countThree(nums2,nums1);

    }
};