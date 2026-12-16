class Solution {
public:

    int sumOfInt(int x) {
        int sum = 0;
        while(x != 0) {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> freq(82, 0);

        long long count = 0;
        for(int j = d; j < n; j++) {
            int previous = sumOfInt(nums[j-d]);
            int current = sumOfInt(nums[j]);
            freq[previous]++;

            count += freq[current];
        }
        return count;
    }
};