class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> divisible;
        divisible[0]=1;
        int sum=0,count=0;

        for(int num: nums){
            sum+=num;
            int rem=((sum%k)+k)%k;
            
            if(divisible.count(rem))
            count+=divisible[rem];

            divisible[rem]++;
        }
        return count;
    }
};