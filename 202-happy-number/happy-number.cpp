class Solution {
public:
    int isSq(int x) { return pow(x, 2); }

    bool isHappy(int n) {
        unordered_set<int> freq;
        int sum = 0;

        while (n != 0 && freq.find(n) == freq.end()) {
            freq.insert(n);
            int sum = 0;

            while (n != 0) {
                int rem = n % 10;
                sum += isSq(rem);
                n /= 10;
            }

            n = sum; 
        }

        return n == 1; 
    }
};