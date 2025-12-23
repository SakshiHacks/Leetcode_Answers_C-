#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }
};

/*Take the first element of the array.

Add it with every other element one by one.

Check if their sum is equal to the target.

If yes, return their indices.

If not, continue checking all possible pairs.
Time Complexity: O(n²)

*/

