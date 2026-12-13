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

        return l;
    }
    int Bsearch(vector<int>& nums,int l,int r,int t){
        while(r >= l){
            int mid = l + (r-l)/2;
            if(nums[mid] == t){
                return mid;
            }
            else if(nums[mid] > t){
                r = mid - 1;
            }
            else l = mid + 1;
        }

        return -1;
    }
    int search(vector<int>& nums, int target) {
        int split = findMin(nums);
        int left = Bsearch(nums,0,split-1,target);
        int right = Bsearch(nums,split,nums.size()-1,target);

        if(left != -1)return left;
        return right;
    }
};
