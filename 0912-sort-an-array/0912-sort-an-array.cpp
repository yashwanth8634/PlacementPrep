
class Solution {
public:
    void merge(vector<int>& nums, int l, int mid, int r) {
        int i = l, j = mid + 1;
        vector<int> ans(r - l + 1);
        int k = 0;
        while (i <= mid && j <= r) {
            if (nums[i] <= nums[j]) {
                ans[k] = nums[i];
                i++;
            }
            else {
                ans[k] = nums[j];
                j++;
            }
            k++;
        }
        while (i <= mid) {
            ans[k] = nums[i];
            i++;
            k++;
        }
        while (j <= r) {
            ans[k] = nums[j];
            j++;
            k++;
        }
        for (int x = 0; x < ans.size(); x++) {
            nums[l + x] = ans[x];
        }
    }

    void mergeSort(vector<int>& nums, int l, int r) {
        if (l >= r) return;
        int mid = l + (r - l) / 2;
        mergeSort(nums, l, mid);
        mergeSort(nums, mid + 1, r);
        merge(nums, l, mid, r);
    }

    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};
