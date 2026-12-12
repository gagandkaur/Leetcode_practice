class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;
        for (int x : nums) {
            long long v = abs((long long)x);
            if (v > first) {
                second = first;
                first = v;
            } else if (v > second) {
                second = v;
            }
        }
        return first * second * 100000LL;
    }
};
/*  nums ={-5,7,0}
 first =0
 second =0
 1st iteration (now x=5, v=5)
 first =5
 second =0
 2nd iteration (now x=7, v=7)
 first =7
 second =5
 3rd iteration (now x=0 , v=0)
 first = 7
 second =5
  now find calculation
  7*5*100000 = 3500000
  */
