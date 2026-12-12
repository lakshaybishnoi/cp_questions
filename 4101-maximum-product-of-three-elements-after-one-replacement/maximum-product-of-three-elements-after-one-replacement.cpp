class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long> a;

         
        for (int x : nums) {
            a.push_back(abs(x));
        }
        int n = a.size();
         
        sort(a.begin(), a.end() );

         
        return 100000LL * a[n-1] * a[n-2];
    }
};