#include <vector>
#include <numeric>
#include <algorithm>
#include <set>

using namespace std;

class Solution {
private:
    // Helper function to count valid split positions for a given array
    int countValidSplits(const vector<int>& arr) {
        int m = arr.size();
        if (m < 2) return 0;

        vector<int> pre(m), suf(m);
        pre[0] = arr[0];
        for (int i = 1; i < m; ++i) {
            pre[i] = std::__gcd(pre[i - 1], arr[i]);
        }

        suf[m - 1] = arr[m - 1];
        for (int i = m - 2; i >= 0; --i) {
            suf[i] = std::__gcd(suf[i + 1], arr[i]);
        }

        int validCount = 0;
        for (int i = 0; i < m - 1; ++i) {
            if (pre[i] == suf[i + 1]) {
                validCount++;
            }
        }
        return validCount;
    }

public:
    int maxValidSplits(vector<int>& nums) {
        int n = nums.size();
        
        // Base case: Score without removing any element
        int maxSplits = countValidSplits(nums);

        // Precompute Prefix and Suffix GCD arrays for the full array
        vector<int> pre(n), suf(n);
        pre[0] = nums[0];
        for (int i = 1; i < n; ++i) {
            pre[i] = std::__gcd(pre[i - 1], nums[i]);
        }

        suf[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; --i) {
            suf[i] = std::__gcd(suf[i + 1], nums[i]);
        }

        // Collect indices where prefix or suffix GCD changes value
        // The GCD value can change at most O(log(max_val)) times
        set<int> candidateIndices;
        for (int i = 1; i < n; ++i) {
            if (pre[i] != pre[i - 1]) {
                candidateIndices.insert(i);
            }
        }
        for (int i = 0; i < n - 1; ++i) {
            if (suf[i] != suf[i + 1]) {
                candidateIndices.insert(i);
            }
        }

        // Test removing only the critical candidate indices
        for (int removeIdx : candidateIndices) {
            vector<int> modifiedNums;
            modifiedNums.reserve(n - 1);
            for (int k = 0; k < n; ++k) {
                if (k != removeIdx) {
                    modifiedNums.push_back(nums[k]);
                }
            }
            maxSplits = max(maxSplits, countValidSplits(modifiedNums));
        }

        return maxSplits;
    }
};this is best solution 
//TC 0(k*N*log(max))
