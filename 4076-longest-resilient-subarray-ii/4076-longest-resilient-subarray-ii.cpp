class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int count=0,ans=0;
        for(int i=0;i<nums.size();i++){
            int x=nums[i]%k;
            if(i>0 &&nums[i-1]%k==x)
                count++;
            else 
                count=1;
            if(x*(count-1)%k==0)
                ans=max(count,ans);
        }
        return ans;
    }
};