#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Finds next greater values with a monotonic stack.
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n, -1);
        stack<int> candidates;

        // Two reverse passes simulate circular order.
        for (int i = 2 * n - 1; i >= 0; i--) {
            int index = i % n;

            // Blocked values cannot be strictly greater.
            while (!candidates.empty() &&
                   candidates.top() <= nums[index]) {
                candidates.pop();
            }

            // Only the real pass writes final answers.
            if (i < n && !candidates.empty()) {
                answer[index] = candidates.top();
            }

            candidates.push(nums[index]);
        }

        return answer;
    }
};

// Driver code
int main() {
    vector<int> nums = {2, 1, 2, 4, 3};
    Solution obj;
    vector<int> answer = obj.nextGreaterElements(nums);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
    return 0;
}