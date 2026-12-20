class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
     long long ans = 0;
      int n = nums.size();
     for ( int i =0; i<n; i++){
        long long l= nums[i], h= nums[i];
        for ( int j= i +1; j<n ; j++){
            l= min(l,(long long ) nums[j]);
            h = max(h,( long long ) nums[j]);
            ans += h-l;
        }
     }   
     return ans;
    }
};