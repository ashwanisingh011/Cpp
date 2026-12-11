#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Finds the next greater value for every position.
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> answer(n, -1);

        // Match each position with the nearest greater value.
        for (int i = 0; i < n; i++) {
            // Check right-side positions from nearest to farthest.
            for (int j = i + 1; j < n; j++) {
                // A larger value ends the search at the nearest match.
                if (arr[j] > arr[i]) {
                    answer[i] = arr[j];
                    break;
                }
            }
        }

        return answer;
    }
};

// Driver code
int main() {
    vector<int> arr = {2, 1, 2, 4, 3};

    Solution obj;

    vector<int> answer = obj.nextGreaterElements(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}