
// brute force aaproch by isng a simple array a d looping technique

// and next vala ham solve solve karenge by ibnaary serch ;

//*class Solution {
// public:
//   int search(vector<int>& nums, int target) {
//       for(int i = 0; i < nums.size(); i++) {
//          if(nums[i] == target) {
//               return i;
//          }
//      }
//     return -1;
// };

/*class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return -1;
    }
};*/
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        // First Binary Search: Find Pivot
        while (low < high) {
            int mid = (low + high) / 2;

            if (nums[mid] > nums[high])
                low = mid + 1;
            else
                high = mid;
        }

        int pivot = low;

        // Second Binary Search: Search Target
        low = 0;
        high = nums.size() - 1;

        if (target >= nums[pivot] && target <= nums.back()) {
            low = pivot;
        } else {
            high = pivot - 1;
        }

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == target)
                return mid;
            else if (nums[mid] < target)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return -1;
    }
};