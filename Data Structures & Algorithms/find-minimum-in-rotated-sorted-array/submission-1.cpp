class Solution {
public:
    int findMin(vector<int> &nums) {
        int ans = -1;
        int l = 0;
        int r = nums.size()-1;
        while(r > l){
            int mid = l + (r-l)/2;
            //cout << nums[mid] << endl;
            if(nums[mid] >= nums[l] && nums[mid] >= nums[r]){
                l = mid+1;
            }
            else r = mid;
        }

        return nums[l];
    }
};
