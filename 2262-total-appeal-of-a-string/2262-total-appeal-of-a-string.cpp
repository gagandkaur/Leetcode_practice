class Solution {
public:
    long long appealSum(string s) {
        vector <int> hello(26,-1);
        long long curr = 0;
        long long ans = 0;
        for ( int i =0; i < s.size() ; i++){
            int a = s[i]-'a';
            curr += i - hello[a];
            ans += curr;
            hello[a] = i;
        }
        return ans;

    }
};