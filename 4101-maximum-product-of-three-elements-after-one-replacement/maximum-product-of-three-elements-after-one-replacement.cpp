class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long> a;

         
        for (int x : nums) {
            a.push_back(abs(x));
        }

         
        sort(a.begin(), a.end(), greater<long long>());

         
        return 100000LL * a[0] * a[1];
    }
};